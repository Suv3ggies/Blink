#include <iostream>
#include <thread>
#include <chrono>

#define DDRB 0x04
#define PB 0x05

void setup() {
  const int set_DDRB = DDRB | (1 << 5); 
}

//comment

void loop() {
  const int set_reg_L = PB | (1 << 5);
  std::this_thread::sleep_for(std::chrono::seconds(1));
  const int unset_reg_L = PB & ~(1 << 5);
} 