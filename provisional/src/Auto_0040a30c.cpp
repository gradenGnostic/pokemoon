// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t helper_264474(void*, void*);
int32_t helper_264494(void*, int32_t, void*, int32_t);
int32_t helper_264560(void*);
int32_t helper_2645ec(void*, void*, int32_t);
void* helper_357dbc(void*, int32_t);
int32_t helper_108a70(void*, int32_t);
void helper_35f20c(void*);
extern "C" void Auto_0040a30c(void* arg0) __asm__("Auto_0040a30c");
extern "C" void Auto_0040a30c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<uint8_t*>(self + 8) = 0;
int32_t status = helper_264474(self + 0x20, *reinterpret_cast<void**>(self + 0x0c));
*reinterpret_cast<int32_t*>(self + 0x18) = status;
if (status < 0) {
    status = helper_264560(self + 0x20);
    *reinterpret_cast<int32_t*>(self + 0x18) = status;
    helper_35f20c(*reinterpret_cast<void**>(self + 0x68));
    return;
}
*reinterpret_cast<int32_t*>(self + 0x48) = 0;
*reinterpret_cast<int32_t*>(self + 0x4c) = 0;
*reinterpret_cast<int32_t*>(self + 0x50) = 0;
*reinterpret_cast<int32_t*>(self + 0x54) = 0;
*reinterpret_cast<int32_t*>(self + 0x58) = 0;
*reinterpret_cast<int32_t*>(self + 0x5c) = 0;
*reinterpret_cast<int32_t*>(self + 0x60) = 0;
*reinterpret_cast<int32_t*>(self + 0x64) = 0;
status = helper_264494(self + 0x20, 6, self + 0x48, 0x20);
*reinterpret_cast<int32_t*>(self + 0x18) = status;
if (status < 0) {
    status = helper_264560(self + 0x20);
    *reinterpret_cast<int32_t*>(self + 0x18) = status;
    *reinterpret_cast<uint8_t*>(self + 8) = 1;
    helper_35f20c(*reinterpret_cast<void**>(self + 0x68));
    return;
}
*reinterpret_cast<int32_t*>(self + 0x14) = 0;
void* allocated = helper_357dbc(*reinterpret_cast<void**>(self + 0x04), *reinterpret_cast<int32_t*>(self + 0x58));
*reinterpret_cast<void**>(self + 0x10) = allocated;
helper_108a70(allocated, *reinterpret_cast<int32_t*>(self + 0x58));
uint8_t* current = static_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x10));
int32_t remaining = *reinterpret_cast<int32_t*>(self + 0x58);
for (;;) {
    int32_t readCount = helper_2645ec(self + 0x20, current, remaining);
    if (readCount < 0) {
        status = helper_264560(self + 0x20);
        *reinterpret_cast<int32_t*>(self + 0x18) = status;
        helper_35f20c(*reinterpret_cast<void**>(self + 0x68));
        return;
    }
    int32_t progress = *reinterpret_cast<int32_t*>(self + 0x14);
    current += readCount;
    remaining -= readCount;
    progress += readCount;
    *reinterpret_cast<int32_t*>(self + 0x14) = progress;
    if (remaining == 0) {
        break;
    }
}
*reinterpret_cast<uint8_t*>(self + 8) = 1;
helper_35f20c(*reinterpret_cast<void**>(self + 0x68));
return;
}
