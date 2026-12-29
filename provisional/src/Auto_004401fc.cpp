// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_0043fa70(void* arg0, void* arg1);
extern "C" void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2);
extern "C" uint8_t Auto_004401fc(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_004401fc");
extern "C" uint8_t Auto_004401fc(void* arg0, void* arg1, void* arg2, void* arg3) {
int32_t idx = FUN_0043fa70(arg0, arg2);
uint8_t* basePtr = *(uint8_t**)((uint8_t*)arg0 + 0x10);
void** vt1 = *(void***)arg1;
typedef int32_t (*FnInit)(void*, void*, int32_t);
int32_t ok = ((FnInit)vt1[2])(arg1, (void*)(basePtr + 16 + idx * 48), 1);
if (ok == 0) {
    return *(uint8_t*)((uint8_t*)arg1 + 0x25);
}
void** vt2 = *(void***)arg2;
typedef int32_t (*FnInt0)(void*);
int32_t count = ((FnInt0)vt2[2])(arg2);
int32_t stride = ((FnInt0)vt2[4])(arg2);
int32_t offset = 0;
if (count > 0) {
    int32_t strideMask = stride - 1;
    for (int32_t i = 0; i < count; ++i) {
        typedef void* (*FnGet)(void*, int32_t);
        void* item = ((FnGet)vt2[3])(arg2, i);
        void** vti = *(void***)item;
        typedef int32_t (*FnItemSize)(void*);
        typedef void* (*FnItemData)(void*);
        int32_t itemSize = ((FnItemSize)vti[3])(item);
        void* itemData = ((FnItemData)vti[2])(item);
        typedef void (*FnPrep)(void*, int32_t, int32_t);
        ((FnPrep)vt1[6])(arg1, 0, offset);
        if (*(uint8_t*)((uint8_t*)arg1 + 0x25) != 0) {
            break;
        }
        int32_t last = ((i + 1) == count) ? 1 : 0;
        typedef int32_t (*FnWrite)(void*, void*, int32_t, int32_t);
        int32_t written = ((FnWrite)vt1[5])(arg1, itemData, itemSize, last);
        if (written != itemSize) {
            FUN_001074bc(0, 0, 0);
        }
        if (*(uint8_t*)((uint8_t*)arg1 + 0x25) != 0) {
            break;
        }
        offset += (int32_t)(((uint32_t)(itemSize + stride - 1)) & ~((uint32_t)strideMask));
        (void)last;
    }
}
typedef void (*FnFinalize)(void*);
((FnFinalize)vt1[3])(arg1);
return *(uint8_t*)((uint8_t*)arg1 + 0x25);
}
