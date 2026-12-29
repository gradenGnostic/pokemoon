// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00245a60(void);
void FUN_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void FUN_001e8150(void *arg0, uint32_t arg1);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
int32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern "C" int32_t Auto_001ec6ac(void* arg0, void* arg1, const void* arg2, uint32_t arg3, const void* arg4, const void* arg5) __asm__("Auto_001ec6ac");
extern "C" int32_t Auto_001ec6ac(void* arg0, void* arg1, const void* arg2, uint32_t arg3, const void* arg4, const void* arg5) {
uint8_t buf[0x44];
uint8_t *obj;
int32_t result;

FUN_002389c4((void *)buf);
obj = (uint8_t *)FUN_00245a60() + 0x50;
(*(void (**)(void *))((uint8_t *)(*(void **)obj) + 8))((void *)obj);

FUN_00242d9c((void *)buf, (uint32_t)(*(uint16_t *)((uint8_t *)arg0 + 0x20)), 1u);
if (FUN_0024310c((void *)buf, arg1) == 0) {
    (*(void (**)(void *))((uint8_t *)(*(void **)obj) + 0xC))((void *)obj);
    FUN_00238b34((void *)buf);
    return 0;
}

FUN_00242d80((void *)buf, 4u);
FUN_002343fc((void *)buf, arg2, 4u);
FUN_002343fc((void *)buf, arg4, 8u);
FUN_002343fc((void *)buf, arg5, 4u);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg3);
}

*(uint32_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)0x001EC828u) + 0xCu) = *(uint32_t *)(uintptr_t)0x001EC824u;

if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) && (FUN_004843bc(arg0, 0x10u) != 0)) {
    (*(void (**)(void *))((uint8_t *)(*(void **)obj) + 0xC))((void *)obj);
    result = FUN_001a0ecc(arg0, arg1, (void *)buf);
    FUN_00238b34((void *)buf);
    return result;
}

result = FUN_001a0ecc(arg0, arg1, (void *)buf);
(*(void (**)(void *))((uint8_t *)(*(void **)obj) + 0xC))((void *)obj);
FUN_00238b34((void *)buf);
return result;
}
