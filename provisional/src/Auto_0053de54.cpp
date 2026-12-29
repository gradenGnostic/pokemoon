// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_1076a8(uint8_t*);
void helper_107730(uint8_t*);
void helper_170a48(uint8_t*, int32_t);
extern "C" bool Auto_0053de54(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_0053de54");
extern "C" bool Auto_0053de54(uint8_t* arg0, uint32_t* arg1) {
uint8_t* mtx = arg0 + 0x14; helper_1076a8(mtx); int32_t cnt = *reinterpret_cast<int32_t*>(arg0 + 0x28); if (cnt <= 0) { helper_107730(mtx); return false; } uint32_t* arr = *reinterpret_cast<uint32_t**>(arg0); uint32_t idx = *reinterpret_cast<uint32_t*>(arg0 + 0x24); *arg1 = arr[idx]; uint32_t cap = *reinterpret_cast<uint32_t*>(arg0 + 0x20); *reinterpret_cast<uint32_t*>(arg0 + 0x24) = (idx + 1) % cap; *reinterpret_cast<int32_t*>(arg0 + 0x28) = cnt - 1; if (*reinterpret_cast<int32_t*>(arg0 + 0x30) > 0) helper_170a48(arg0 + 0x0c, 1); helper_107730(mtx); return true;
}
