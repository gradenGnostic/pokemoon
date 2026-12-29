// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0x4a043c(void*);
void sub_0x582fd4(void*, uint32_t);
extern "C" void Auto_004a0380(void* arg0, void* arg1, uint32_t* arg2) __asm__("Auto_004a0380");
extern "C" void Auto_004a0380(void* arg0, void* arg1, uint32_t* arg2) {
uint32_t idx = sub_0x4a043c(arg0);
uint8_t* b = (uint8_t*)arg1;
uint32_t* begin = *(uint32_t**)(b + 0x10);
uint32_t* end = *(uint32_t**)(b + 0x14);
uint32_t cap = *(uint32_t*)(b + 8);
uint32_t n = (uint32_t)(((uintptr_t)end - (uintptr_t)begin) / 8);
if (1 + n > cap) {
    sub_0x582fd4(arg1, n + 1);
    begin = *(uint32_t**)(b + 0x10);
    end = *(uint32_t**)(b + 0x14);
    n = (uint32_t)(((uintptr_t)end - (uintptr_t)begin) / 8);
}
if (n > idx) {
    for (uint32_t i = n; i > idx; --i) {
        begin[i * 2] = begin[(i - 1) * 2];
        begin[i * 2 + 1] = begin[(i - 1) * 2 + 1];
    }
}
end = *(uint32_t**)(b + 0x14);
end = (uint32_t*)((uint8_t*)end + 8);
*(uint32_t**)(b + 0x14) = end;
begin = *(uint32_t**)(b + 0x10);
uint32_t* src = arg2;
begin[idx * 2] = src[0];
begin[idx * 2 + 1] = src[1];
}
