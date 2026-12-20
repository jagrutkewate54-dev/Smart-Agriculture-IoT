# Soil moisture controller

An ESP32 sketch samples GPIO 34 every two seconds and prints a JSON watering recommendation at 115200 baud. This is a monitoring demo with no pump output.

Open the sketch in Arduino IDE with the classic ESP32 board package. Use a compatible analog sensor and substitute your measured wet and dry ADC readings for the example 1200 and 3200 endpoints. Update the scale divisor to match the span divided by 100. A reading outside that range reports −1 and stops the recommendation.

At 25%, 40% and 50% the recommended states are on, on and off. On the way back down, 40% stays off. This gap prevents rapid switching around one threshold.

Run the boundary tests without hardware from this directory.

```sh
g++ -std=c++11 tests/check.cpp -o check && ./check
```
