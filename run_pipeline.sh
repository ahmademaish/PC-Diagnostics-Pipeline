#!/bin/bash
# PC Diagnostics Pipeline Automation

echo "-----------------------------------------------"
echo "Step 1: Compiling and Running C++ High-Speed Parser"
g++ log_parser.cpp -o parser
./parser

echo "-----------------------------------------------"
echo "Step 2: Executing Python Anomaly Detection Logic"
python3 anomaly_engine.py

echo "-----------------------------------------------"
echo "Pipeline execution finished successfully."
echo "Final report is ready for the troubleshooting team."