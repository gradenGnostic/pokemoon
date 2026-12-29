// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00357708(void);
uint8_t* FUN_00357718(void);
extern "C" uint32_t Auto_00406c2c(uint8_t* arg0) __asm__("Auto_00406c2c");
extern "C" uint32_t Auto_00406c2c(uint8_t* arg0) {
*(uint8_t**)(arg0 + 0x2c) = FUN_00357708();
*(uint8_t**)(arg0 + 0x30) = FUN_00357718();
return 1;
}
