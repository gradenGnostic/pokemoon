// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int FUN_0017c144(void*);
void FUN_002343fc(void*, const void*, uint32_t);
void FUN_001e8150(void*, void*);
extern uintptr_t g_222b50;
extern uint32_t g_222b4c;
extern "C" uint32_t Auto_00222a54(void* arg0, void* arg1, void* arg2, uint32_t* arg3, uint32_t* arg4, void* arg5) __asm__("Auto_00222a54");
extern "C" uint32_t Auto_00222a54(void* arg0, void* arg1, void* arg2, uint32_t* arg3, uint32_t* arg4, void* arg5) {
void *obj = FUN_00232050();
void *lock;
uint32_t tmp;
if (obj != 0) {
    lock = (void *)((uint8_t *)*(void **)((uint8_t *)obj + 0xC) + 0x50);
} else {
    lock = (void *)0x50;
}
(*(void (**)(void *))(*(uintptr_t *)lock + 8))(lock);
if (!FUN_0017c144(arg0)) {
    (*(void (**)(void *))(*(uintptr_t *)lock + 0xC))(lock);
    return 0;
}
tmp = *(uint32_t *)((uint8_t *)arg0 + 0x44);
FUN_002343fc(arg1, (const void *)&tmp, 4);
tmp = 3;
FUN_002343fc(arg1, (const void *)&tmp, 4);
FUN_002343fc(arg1, (const void *)arg3, 4);
FUN_002343fc(arg1, (const void *)arg4, 4);
if (arg0 != 0) {
    FUN_001e8150(arg0, arg2);
    FUN_001e8150(arg0, arg5);
}
*(uint32_t *)((uint8_t *)g_222b50 + 8) = g_222b4c;
(*(void (**)(void *))(*(uintptr_t *)lock + 0xC))(lock);
return 1;
}
