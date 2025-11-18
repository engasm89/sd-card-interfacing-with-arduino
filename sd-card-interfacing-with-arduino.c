// Simulate SD card logging of sensor data in CSV format
#include <stdio.h> // Logs
#include <time.h> // Timestamps

static void log_csv(int n, int temp, int hum) { // Append CSV line
  printf("%d,%d,%d\n", n, temp, hum); // n,temp,hum
}

int main(void) { // Entry
  printf("SD Card Interfacing with Arduino\n"); // Title
  for (int i = 1; i <= 20; ++i) { // 20 samples
    int temp = 20 + (i % 5); // Sim temp
    int hum = 40 + (i % 7); // Sim hum
    log_csv(i, temp, hum); // Log sample
  } // End loop
  return 0; // Exit
} // End main
