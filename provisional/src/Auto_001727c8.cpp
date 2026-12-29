// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_00172628(void*, const void*);
extern "C" void* FUN_00173ebc(void*, uint32_t);
extern "C" void FUN_0027f8e0(void*, const void*, uint32_t);
extern "C" void* Auto_001727c8(uint32_t* arg0) __asm__("Auto_001727c8");
extern "C" void* Auto_001727c8(uint32_t* arg0) {
if (!*(volatile uint8_t*)(uintptr_t)*(volatile uint32_t*)(uintptr_t)0x001728A8) return arg0;
uint8_t copy[0x80];
FUN_0027f8e0(copy, arg0, 0x80U);
uint32_t parsed = 0;
int32_t rc = FUN_00172628(&parsed, copy);
if (rc < 0) return (void*)(uintptr_t)(uint32_t)rc;
uint32_t* P = (uint32_t*)(uintptr_t)parsed;
if (P[5] == 0) return (void*)P;
uint32_t* baseStruct = (uint32_t*)((uint8_t*)P + P[4]);
uint32_t arrOff = baseStruct[0];
int32_t count = (int32_t)baseStruct[1];
uint32_t* arrBase = (uint32_t*)((uint8_t*)P + arrOff);
int32_t idx = rc;
if (count <= idx) return (void*)P;
uint32_t* elemPtr = (uint32_t*)((uint8_t*)P + arrBase[idx * 2]);
uint32_t dataOff = elemPtr[0];
uint32_t field = elemPtr[1];
void* dataPtr = (void*)((uint8_t*)P + dataOff);
if (dataPtr == (void*)0) return (void*)0;
uint32_t evt[4];
evt[0] = (uint32_t)(uintptr_t)dataPtr;
evt[1] = field + 1U;
evt[2] = (uint32_t)(uintptr_t)arg0;
uint32_t r5 = 0;
int32_t cnt = *(int32_t*)((uint8_t*)arg0 + 0xCC);
if (cnt > 0) {
uint32_t* arr = *(uint32_t**)((uint8_t*)arg0 + 0xC8);
for (int32_t i = 0; i < cnt; ++i) {
if (*(uint8_t*)((uint8_t*)arr + i * 12 + 8) == 2) { r5 = *(uint32_t*)((uint8_t*)arr + i * 12); break; }
}
}
evt[3] = r5;
return FUN_00173ebc(evt, 0x10U);
}
