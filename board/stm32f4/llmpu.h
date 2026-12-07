#ifndef BOARD_STM32F4_LLMPU_H
#define BOARD_STM32F4_LLMPU_H

// F4 runs without the MPU, the safety state is only kept atomic

void mpu_safety_open(void) {
  ENTER_CRITICAL();
}

void mpu_safety_close(void) {
  EXIT_CRITICAL();
}

void mpu_init(void) {
}

void mpu_check(void) {
}

#endif  // BOARD_STM32F4_LLMPU_H
