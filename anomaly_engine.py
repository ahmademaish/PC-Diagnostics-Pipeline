import pandas as pd

def detect_hardware_anomalies(input_csv):
    """
    Analyzes standardized logs to detect frequency anomalies
    and flags components failing 10-12% above the baseline.
    """
    print("Loading standardized data into Pandas...")
    df = pd.read_csv(input_csv)
    
    # Calculate failure frequency per component
    failure_counts = df.groupby('component').size().reset_index(name='count')
    
    # Calculate the statistical average
    average_failures = failure_counts['count'].mean()
    
    # Flag anomalies (components failing significantly more than average)
    anomalies = failure_counts[failure_counts['count'] > (average_failures * 1.12)]
    
    print(f"Analysis complete. Detected {len(anomalies)} anomalous component patterns.")
    
    # Save the insights for the hardware team
    anomalies.to_excel("failure_insights_report.xlsx", index=False)
    print("Actionable insights saved to failure_insights_report.xlsx")

if __name__ == "__main__":
    # This runs after the C++ parser has generated the CSV
    try:
        detect_hardware_anomalies('standardized_logs.csv')
    except FileNotFoundError:
        print("Error: standardized_logs.csv not found. Run the C++ parser first.")