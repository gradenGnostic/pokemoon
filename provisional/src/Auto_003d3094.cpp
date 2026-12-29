// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003d335c;
void* FUN_00105500(void*, uint32_t);
void FUN_00443cf4(void*);
void FUN_003d08c8(void*, uint32_t*);
void FUN_0031f2d4(void*, void*);
void FUN_0031f160(void);
void FUN_0031ecac(void*, uint32_t*);
void* FUN_004b4a00(void*, void*, int32_t);
void* FUN_003d1134(void*);
void* FUN_00357708(void);
int32_t FUN_003d02dc(void*, void*, void*, void*, uint32_t);
void* FUN_00493eb4(void*, uint32_t);
void FUN_002fe954(void*, uint32_t);
void FUN_00492724(void*, void*);
void FUN_003d03d8(void*, uint32_t, uint32_t, void*);
int32_t FUN_003d098c(void*, uint32_t, void*, uint32_t);
void FUN_003d0f78(void*);
int32_t FUN_00407a9c(uint32_t);
void FUN_004692c8(void*);
void FUN_00467f4c(void*, uint32_t*);
void* FUN_00357758(void);
int32_t FUN_00469b84(void*, void*);
void FUN_00472d50(void*, uint32_t);
extern "C" void Auto_003d3094(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_003d3094");
extern "C" void Auto_003d3094(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3) {
uint8_t stk[0x24c];
void* self = arg0;
int32_t idx = arg1;
uint32_t* param = arg2;
int32_t mode = arg3;
void* slot = (void*)((uint8_t*)self + idx * 8);
if (mode == 0x91) {
    void* heap = *(void**)((uint8_t*)self + 4);
    void* obj = FUN_00105500(heap, 0xd0u);
    if (obj) FUN_00443cf4(obj);
    *(void**)((uint8_t*)slot + 0xc) = obj;
    FUN_003d08c8(obj, param);
} else if (mode == 0x92) {
    if (!*(void**)((uint8_t*)slot + 0x10)) {
        void* heap = *(void**)((uint8_t*)self + 4);
        void* obj = FUN_00105500(heap, 0x1cu);
        if (obj) FUN_0031f2d4(obj, heap);
        *(void**)((uint8_t*)slot + 0x10) = obj;
    }
    FUN_0031f160();
    void* obj = *(void**)((uint8_t*)slot + 0x10);
    FUN_0031ecac(obj, param);
    if (*(uint8_t*)((uint8_t*)param + 0x720) == 1) {
        uint8_t* sl = (uint8_t*)param + 0x61c;
        uint32_t sb = *(uint32_t*)((uint8_t*)param + 0x71c);
        void* r8 = *(void**)((uint8_t*)slot + 0x10);
        void* heap = *(void**)((uint8_t*)self + 4);
        void* file = FUN_004b4a00(DAT_003d335c, heap, 1);
        void* model = 0;
        if (file) model = FUN_003d1134(file);
        void* tmp = FUN_00357708();
        void* ptr = (void*)((uintptr_t)tmp + 0x28);
        *(uint32_t*)stk = 0x400u;
        int32_t ok = FUN_003d02dc(model, heap, heap, ptr, 0x400u);
        if (ok) {
            uint32_t i = 0;
            while (1) {
                uint8_t cnt = *(uint8_t*)((uint8_t*)r8 + 0x18);
                if (i >= cnt) break;
                void* elem = FUN_00493eb4(r8, i);
                FUN_002fe954(stk, 0xe8u);
                FUN_00492724(elem, stk);
                FUN_003d03d8(model, i, 0u, stk);
                ++i;
            }
            uint8_t cnt = *(uint8_t*)((uint8_t*)r8 + 0x18);
            int32_t res = FUN_003d098c(model, cnt, sl, sb);
            FUN_003d0f78(model);
            if (model) {
                void** vt = *(void***)model;
                void (*dtor)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0x10);
                dtor(model);
            }
            *(uint8_t*)((uint8_t*)self + 0x30 + idx) = (uint8_t)res;
        } else {
            *(uint8_t*)((uint8_t*)self + 0x30 + idx) = 0;
        }
    }
} else if (mode == 0x93) {
    if (*(uint8_t*)((uint8_t*)self + 0x35) < 8) {
        uint32_t val = *(uint32_t*)((uint8_t*)self + 8);
        if (FUN_00407a9c(val) != idx) {
            FUN_004692c8(stk);
            FUN_00467f4c(stk, param);
            void* t = FUN_00357758();
            int32_t r0 = FUN_00469b84(t, stk);
            if (r0 == 0) {
                uint8_t c = *(uint8_t*)((uint8_t*)self + 0x35);
                FUN_00472d50(stk, c);
            }
        }
    }
}
}
