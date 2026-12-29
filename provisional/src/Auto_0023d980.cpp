// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00183cdc(void);
void* FUN_002342fc(void*);
extern "C" void Auto_0023d980(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023d980");
extern "C" void Auto_0023d980(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* obj = FUN_00183cdc();
uint8_t* self = (uint8_t*)obj;
*(uint32_t*)(self + 0xbac) = *(uint32_t*)0x0023D9F8U;
*(uint32_t*)self = *(uint32_t*)0x0023D9F4U;
*(uint32_t*)(self + 0xbb4) = 0U;
*(uint8_t*)(self + 0xbb8) = 1U;
*(uint32_t*)(self + 0xbb0) = 0U;
void* ret = FUN_002342fc((void*)(self + 0xbbc));
uint8_t* base = (uint8_t*)ret - 0xbbc;
*(uint32_t*)(base + 0xbd4) = 0U;
*(uint32_t*)(base + 0xbd8) = 0U;
*(uint32_t*)(base + 0xbf4) = 0U;
*(uint8_t*)(base + 0xbdc) = 0U;
*(uint32_t*)(base + 0xbe0) = 0U;
*(uint32_t*)(base + 0xbe4) = 0U;
*(uint32_t*)(base + 0xbe8) = 0U;
*(uint32_t*)(base + 0xbec) = 0U;
*(uint32_t*)(base + 0xbf0) = 0U;
*(uint32_t*)(base + 0xbf8) = 0U;
}
