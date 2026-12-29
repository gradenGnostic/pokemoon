// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0029e488(void*);
void fn_0029e394(void*, void*, int32_t, int32_t);
extern "C" int32_t Auto_002a02f8(void* arg0, uint8_t* arg1) __asm__("Auto_002a02f8");
extern "C" int32_t Auto_002a02f8(void* arg0, uint8_t* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
int32_t r5 = fn_0029e488(self + 0x10);
if (r5 == 0) {
    int32_t r0 = reinterpret_cast<int32_t(*)(void*, void*)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(self) + 0x1c))(self, arg1);
    r5 = r0;
    if (r5 != 0) {
        fn_0029e394(self + 0x10, arg1, r5, 1);
    }
}
return r5;
}
