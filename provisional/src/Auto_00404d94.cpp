// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00404d94(void* arg0, void* arg1) __asm__("Auto_00404d94");
extern "C" void Auto_00404d94(void* arg0, void* arg1) {
void* r6 = arg0;
void* r8 = arg1;
void* r1 = *reinterpret_cast<void**>(r6 + 0x3C);
reinterpret_cast<void(*)(void*, void*, void*)>(0x287F0C)(r6 + 0x38, r1, r6 + 0x3C);
void* r4 = *reinterpret_cast<void**>(r8 + 4);
void* end = r8 + 4;
uint32_t r5 = 0;
if (r4 != end) {
  do {
    uint32_t t = r5 * 7;
    void* r1v = reinterpret_cast<uint8_t*>(r4) - 0x14;
    void* r7 = reinterpret_cast<uint8_t*>(r6) + t * 4;
    reinterpret_cast<void(*)(void*, void*)>(0x3FC4A8)(r7 + 0x44, r1v);
    reinterpret_cast<void(*)(void*, void*, void*)>(0x287F9C)(r6 + 0x38, r6 + 0x3C, r7 + 0x58);
    r4 = *reinterpret_cast<void**>(r4);
    end = r8 + 4;
    r5 += 1;
  } while (r4 != end);
}
}
