// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003e267c;
void FUN_00261ac0(uint32_t arg0);
void FUN_00358090(void* arg0);
void svc_0x23(uint32_t arg0);
extern "C" void* Auto_003e25fc(void* arg0) __asm__("Auto_003e25fc");
extern "C" void* Auto_003e25fc(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_003e267c;
FUN_00261ac0(DAT_003e267c);
if (*(uint32_t*)(p + 0xd8) != 0) { FUN_00358090((void*)(uintptr_t)*(uint32_t*)(p + 0xd8)); *(uint32_t*)(p + 0xd8) = 0; }
if (*(uint32_t*)(p + 0xd4) != 0) { FUN_00358090((void*)(uintptr_t)*(uint32_t*)(p + 0xd4)); *(uint32_t*)(p + 0xd4) = 0; }
*(uint32_t*)(p + 4) = 0;
*(uint32_t*)(p + 8) = 0;
if (*(uint32_t*)(p + 0xe0) != 0) { uint32_t obj = *(uint32_t*)(p + 0xe0); uint32_t fn = *(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)obj + 4); ((void (*)(uint32_t))(uintptr_t)fn)(obj); *(uint32_t*)(p + 0xe0) = 0; }
if (*(uint32_t*)(p + 0xdc) != 0) { svc_0x23(*(uint32_t*)(p + 0xdc)); *(uint32_t*)(p + 0xdc) = 0; }
return arg0;
}
