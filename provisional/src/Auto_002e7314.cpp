// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0x002E75C4(void*, void*);
void sub_0x00287F9C(void*, void*, void*);
extern "C" void Auto_002e7314(void* arg0, void* arg1) __asm__("_ZN3app2ui6UIView10AddSubViewEPS1_");
extern "C" void Auto_002e7314(void* arg0, void* arg1) {
if (arg1 == 0) return;
if (sub_0x002E75C4(arg0, arg1) != 0) return;
if (*(void**)((uint8_t*)arg0 + 0x40) == arg1) return;
if (*(void**)((uint8_t*)arg1 + 0x40) != 0) return;
*(void**)((uint8_t*)arg1 + 0x40) = arg0;
sub_0x00287F9C((void*)((uint8_t*)arg0 + 0x44), (void*)((uint8_t*)arg0 + 0x48), (void*)((uint8_t*)arg1 + 0x38));
void* vt0 = *(void**)arg0;
reinterpret_cast<void (*)(void*)>(((void**)vt0)[9])(arg0);
void* vt1 = *(void**)arg1;
reinterpret_cast<void (*)(void*)>(((void**)vt1)[10])(arg1);
}
