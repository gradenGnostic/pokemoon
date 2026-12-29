// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_1b9e64(void*, int, void*);
void* sub_1e82f0(void*, int);
void* sub_236ed4(void*, const void*);
void sub_2fe954(void*, int);
extern "C" void* Auto_0055443c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0055443c");
extern "C" void* Auto_0055443c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* obj = sub_1b9e64(arg0, 2, &arg3);
uintptr_t self = reinterpret_cast<uintptr_t>(obj);
*reinterpret_cast<uintptr_t*>(self) = *reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x00554510));
*reinterpret_cast<uint32_t*>(self + 0x68) = 0;
*reinterpret_cast<uint32_t*>(self + 0x6c) = 0;
*reinterpret_cast<uint32_t*>(self + 0x70) = 0;
*reinterpret_cast<uint8_t*>(self + 0x74) = 1;
*reinterpret_cast<uint32_t*>(self + 0x78) = 0;
void* ret80 = sub_1e82f0(reinterpret_cast<void*>(self + 0x80), 0);
self = reinterpret_cast<uintptr_t>(ret80) - 0x80;
*reinterpret_cast<uint32_t*>(self + 0xf8) = 0;
*reinterpret_cast<uint32_t*>(self + 0xfc) = 0;
void* q = sub_236ed4(reinterpret_cast<void*>(self + 0x100), reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00554514)));
uintptr_t qp = reinterpret_cast<uintptr_t>(q);
*reinterpret_cast<uint32_t*>(qp + 0x08) = 0;
uintptr_t r4 = qp - 0x100;
*reinterpret_cast<uint32_t*>(qp + 0x0c) = 0;
*reinterpret_cast<uint32_t*>(qp + 0x10) = 0;
*reinterpret_cast<uint32_t*>(qp + 0x14) = 0;
*reinterpret_cast<uint32_t*>(qp + 0x18) = 0;
sub_2fe954(reinterpret_cast<void*>(r4 + 0x120), 0x160);
sub_2fe954(reinterpret_cast<void*>(r4 + 0x280), 0x160);
*reinterpret_cast<uint32_t*>(r4 + 0x3e0) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3e4) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3e8) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3ec) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3f0) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3f4) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3f8) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x3fc) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x400) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x404) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x408) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x40c) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x410) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x414) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x418) = 0;
return reinterpret_cast<void*>(r4);
}
