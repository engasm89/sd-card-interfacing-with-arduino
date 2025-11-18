/*
 * Course: Sd Card Interfacing With Arduino
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Sd Card Interfacing With Arduino" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Arduino)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/sd-card-interfacing-with-arduino/
 * Repository: https://github.com/engasm89/sd-card-interfacing-with-arduino
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

// Simulate SD card logging of sensor data in CSV format
#include <stdio.h> // Logs
#include <time.h> // Timestamps

static void log_csv(int n, int temp, int hum) { // Append CSV line
  printf("%d,%d,%d\n", n, temp, hum); // n,temp,hum
}

int main(void) { // Program entry point
  printf("SD Card Interfacing with Arduino\n"); // Title
  for (int i = 1; i <= 20; ++i) { // 20 samples
    int temp = 20 + (i % 5); // Sim temp
    int hum = 40 + (i % 7); // Sim hum
    log_csv(i, temp, hum); // Log sample
  } // End loop
  return 0; // Exit
} // End of main function
