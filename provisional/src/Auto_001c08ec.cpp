// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001c0a60;
extern void* PTR_001c0a64;
void* FUN_00245a60(void);
void* FUN_0023345c(void* dest, void* src);
void FUN_00233580(void* obj);
void FUN_001c0b18(void* self, void* a, void* b, void* c);
extern "C" void Auto_001c08ec(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4) __asm__("Auto_001c08ec");
extern "C" void Auto_001c08ec(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4) {
uint8_t* lockObj = (uint8_t*)FUN_00245a60() + 0x50;
uint8_t* lockVtbl = *(uint8_t**)lockObj;
((void (*)(void*))*(void**)(lockVtbl + 8))(lockObj);
if (((*(uint16_t*)((uint8_t*)arg2 + 0x30)) & 1u) != 0) {
    if (((*(uint16_t*)((uint8_t*)arg1 + 0x30)) & 1u) != 0) {
        uint32_t limit = *(uint32_t*)((uint8_t*)PTR_001c0a60 + 0x28);
        void* r7;
        void* r8;
        if ((*(uint32_t*)((uint8_t*)arg1 + 0x58) >> 22) != limit) {
            r7 = *(void**)((uint8_t*)arg1 + 0x1c);
        } else {
            r7 = arg1;
        }
        if ((*(uint32_t*)((uint8_t*)arg2 + 0x58) >> 22) != limit) {
            r8 = *(void**)((uint8_t*)arg2 + 0x1c);
        } else {
            r8 = arg2;
        }
        if ((arg1 != arg2) && (r7 != r8)) {
            if (r7 == (void*)0) {
                uint8_t* vt1 = *(uint8_t**)arg1;
                void* fn34 = *(void**)(vt1 + 0x34);
                ((void (*)(void*, void*, int32_t, int32_t))fn34)(arg1, fn34, 1, 0);
                uint32_t tmpVal = *(uint32_t*)((uint8_t*)arg1 + 0x20);
                uint8_t tmpStorage[4];
                uint8_t tmpObj[16];
                *(uint32_t*)tmpStorage = tmpVal;
                void* constructed = FUN_0023345c((void*)tmpObj, (void*)tmpStorage);
                *(void**)constructed = PTR_001c0a64;
                FUN_00233580((void*)tmpObj);
            } else if (r8 != (void*)0) {
                uint8_t* vt0 = *(uint8_t**)arg0;
                int32_t res;
                if (arg3 != 0) {
                    res = ((int32_t (*)(void*, void*, void*, int32_t))*(void**)(vt0 + 0x28))(arg0, arg1, arg2, 0);
                } else {
                    res = ((int32_t (*)(void*, void*, void*, int32_t))*(void**)(vt0 + 0x24))(arg0, arg1, arg2, 0);
                }
                if (res != 0) {
                    FUN_001c0b18(arg0, arg1, arg2, r8);
                    if (arg4 != 0) {
                        FUN_001c0b18(arg0, arg2, arg1, r7);
                    }
                }
            }
        }
    }
}
((void (*)(void*))*(void**)(*(uint8_t**)lockObj + 0x0C))(lockObj);
}
