// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001006ee(const void* arg0, void** arg1, uint32_t arg2);
int32_t FUN_00265d50(int32_t arg0);
extern "C" int32_t Auto_00263db8(void* arg0, uint64_t* arg1) __asm__("Auto_00263db8");
extern "C" int32_t Auto_00263db8(void* arg0, uint64_t* arg1) {
uint64_t savedPos = 0;
const uint8_t* self = (const uint8_t*)arg0;
uintptr_t vtbl = *(const uintptr_t*)self;
int32_t rc = ((int32_t (*)(void*, uint64_t*))(uintptr_t)(*(const uintptr_t*)((const uint8_t*)vtbl + 0x10)))(arg0, &savedPos);
if (rc < 0) return rc;
rc = ((int32_t (*)(void*, uint64_t))(uintptr_t)(*(const uintptr_t*)((const uint8_t*)vtbl + 0x18)))(arg0, (uint64_t)0);
if (rc < 0) return rc;
uint8_t buf[44];
for (int i = 0; i < 44; ++i) buf[i] = 0;
uint32_t outCount = 0;
rc = ((int32_t (*)(void*, uint32_t*, void*, uint32_t))(uintptr_t)(*(const uintptr_t*)((const uint8_t*)vtbl + 0x28)))(arg0, &outCount, (void*)buf, 42U);
if (rc < 0) return rc;
if ((int32_t)outCount < 42) return FUN_00265d50(0xC4);
for (int i = 0; i < 44; ++i) buf[i] = 0;
outCount = 0;
rc = ((int32_t (*)(void*, uint32_t*, void*, uint32_t))(uintptr_t)(*(const uintptr_t*)((const uint8_t*)vtbl + 0x28)))(arg0, &outCount, (void*)buf, 10U);
if (rc < 0) return rc;
if ((int32_t)outCount < 10) return FUN_00265d50(0xC4);
void* tmpPtr = 0;
void* allocRes = FUN_001006ee((const void*)buf, &tmpPtr, 10U);
*(uint64_t*)arg1 = (uint64_t)(uintptr_t)allocRes;
if (allocRes == 0) return FUN_00265d50(0xC4);
if (*(const uint8_t*)tmpPtr != 0) return FUN_00265d50(0xC4);
rc = ((int32_t (*)(void*, uint64_t))(uintptr_t)(*(const uintptr_t*)((const uint8_t*)vtbl + 0x18)))(arg0, savedPos);
return rc;
}
