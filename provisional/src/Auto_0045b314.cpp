// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_0045B390;
extern uint32_t lit_0045B394;
extern uint32_t lit_0045B398;
void* sub_0035EB28(void* arg0);
void sub_0035E910(void* arg0);
void sub_0035E8F4(void* arg0, void* arg1);
extern "C" void* Auto_0045b314(void* arg0, uint32_t arg1) __asm__("_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj");
extern "C" void* Auto_0045b314(void* arg0, uint32_t arg1) {
uint8_t stackbuf[16];
uint32_t hi;
uint64_t prod;
void* tmp;
*(uint32_t*)((uint8_t*)arg0 + 4) = arg1;
*((uint8_t*)arg0 + 0x18) = 0;
*(uint32_t*)stackbuf = lit_0045B390;
tmp = sub_0035EB28((void*)(stackbuf + 8));
sub_0035E910(tmp);
sub_0035E8F4((void*)(stackbuf + 8), (void*)((uint8_t*)arg0 + 8));
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0;
prod = (uint64_t)lit_0045B394 * (uint64_t)arg1;
*((uint8_t*)arg0 + 0x19) = 0;
hi = (uint32_t)(prod >> 32);
hi = hi >> 6;
hi = (uint32_t)(hi * 15);
*(uint32_t*)((uint8_t*)arg0 + 0x28) = lit_0045B398 + (hi * 2);
*(uint32_t*)stackbuf = lit_0045B390;
return (void*)(stackbuf + 8);
}
