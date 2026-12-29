// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00498FD8(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t sub_00498754(void* arg0, uint32_t arg1);
void sub_002EC3AC(void* arg0, uint32_t arg1);
extern "C" bool Auto_00449248(void* arg0, void* arg1, void* arg2) __asm__("Auto_00449248");
extern "C" bool Auto_00449248(void* arg0, void* arg1, void* arg2) {
int32_t (*vfn)(void*) = *(int32_t (**)(void*))((uint8_t*)(*(void**)arg0) + 0x20);
if (vfn(arg0) != 0) {
    return false;
}
if (sub_00498FD8(arg1, 0x20u, 0u) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 0u);
    return false;
}
if (sub_00498754(arg2, 1u) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 1u);
    return false;
}
if (sub_00498754(arg2, 2u) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 2u);
    return false;
}
if (sub_00498754(arg2, 4u) != 0) {
    *((uint8_t*)arg0 + 0xE5) = 1;
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 3u);
    return false;
}
if (sub_00498754(arg2, 8u) != 0) {
    *((uint8_t*)arg0 + 0xE5) = 1;
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 4u);
    return false;
}
return true;
}
