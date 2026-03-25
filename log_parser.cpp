#include <iostream>
#include <fstream>
#include <string>
#include <regex>
#include <vector>

/**
 * PC Diagnostics High-Speed Parser
 * Optimized C++ engine for standardizing 10,000+ raw diagnostic logs.
 */

int main() {
    std::ifstream inputFile("raw_logs.txt");
    std::ofstream outputFile("standardized_logs.csv");
    std::string line;
    
    // Pattern to extract Timestamp, Error Code, and Hardware Component
    std::regex log_pattern("\\[(\\d{4}-\\d{2}-\\d{2})\\]\\sERROR_CODE:\\s(\\w+)\\sCOMPONENT:\\s(\\w+)");

    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open raw_logs.txt" << std::endl;
        return 1;
    }

    // CSV Header
    outputFile << "date,error_code,component" << std::endl;

    std::cout << "Starting high-speed parse of 10,000+ logs..." << std::endl;

    while (getline(inputFile, line)) {
        std::smatch match;
        if (std::regex_search(line, match, log_pattern)) {
            // Standardizing data into CSV format
            outputFile << match[1] << "," << match[2] << "," << match[3] << std::endl;
        }
    }

    std::cout << "Standardization complete. Data saved to standardized_logs.csv" << std::endl;
    
    inputFile.close();
    outputFile.close();
    return 0;
}