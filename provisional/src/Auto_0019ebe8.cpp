// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0019ead4(void);
extern uint32_t DAT_0019ec78;
extern "C" void* Auto_0019ebe8(void* arg0) __asm__("Auto_0019ebe8");
extern "C" void* Auto_0019ebe8(void* arg0) {
*(uint32_t*)arg0 = DAT_0019ec78;
uint8_t* m = (uint8_t*)FUN_0019ead4();
uint8_t* node = *(uint8_t**)(m + 4);
uint8_t* m2 = (uint8_t*)FUN_0019ead4();
uint8_t* limit = *(uint8_t**)(m2 + 0x0c);
while (node != limit && node != (uint8_t*)arg0) {
  node = *(uint8_t**)(node + 4);
}
uint8_t* mgr = (uint8_t*)FUN_0019ead4();
uint8_t* prev = *(uint8_t**)(node + 8);
uint8_t* next = *(uint8_t**)(node + 4);
if (prev != 0) *(uint8_t**)(prev + 4) = next;
*(uint8_t**)(node + 8) = 0;
if (next != 0) *(uint8_t**)(next + 8) = prev;
*(uint8_t**)(node + 4) = 0;
if (*(uint8_t**)(mgr + 4) == node) *(uint8_t**)(mgr + 4) = next;
if (*(uint8_t**)(mgr + 8) == node) *(uint8_t**)(mgr + 8) = prev;
*(uint32_t*)(mgr + 0x10) = *(uint32_t*)(mgr + 0x10) - 1;
return arg0;
}
