// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00547cf8;
extern void* g_00547cfc;
extern uint32_t* g_00547d00;
void FUN_00214188(void*, void*);
void FUN_00190d74(void*);
int* FUN_002142a4(void*);
extern "C" void* Auto_00547c68(void* arg0) __asm__("Auto_00547c68");
extern "C" void* Auto_00547c68(void* arg0) {
void* r5 = arg0;
void* vtable0 = g_00547cf8;
__builtin_memcpy(r5, &vtable0, sizeof(void*));
FUN_00214188(g_00547cfc, r5);
void* field8 = 0;
__builtin_memcpy(&field8, static_cast<uint8_t*>(r5) + 8, sizeof(void*));
if (field8 != 0) {
    uint32_t* count_ptr = g_00547d00;
    for (uint32_t r4 = 0; r4 < *count_ptr; ++r4) {
        void* base = 0;
        __builtin_memcpy(&base, static_cast<uint8_t*>(r5) + 8, sizeof(void*));
        uint8_t* elem = static_cast<uint8_t*>(base) + r4 * 20;
        void* vt = 0;
        __builtin_memcpy(&vt, elem, sizeof(void*));
        using F = void (*)(void*);
        F f = *reinterpret_cast<F*>(vt);
        f(elem);
    }
    void* base2 = 0;
    __builtin_memcpy(&base2, static_cast<uint8_t*>(r5) + 8, sizeof(void*));
    FUN_00190d74(base2);
    void* zero = 0;
    __builtin_memcpy(static_cast<uint8_t*>(r5) + 8, &zero, sizeof(void*));
}
return FUN_002142a4(r5);
}
