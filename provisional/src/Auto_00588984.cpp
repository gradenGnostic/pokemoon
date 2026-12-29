// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1076A8(void* arg0);
bool sub_478234(void* arg0, uint32_t arg1);
void sub_107730(void* arg0);
extern "C" bool Auto_00588984(void* arg0, uint32_t arg1) __asm__("Auto_00588984");
extern "C" bool Auto_00588984(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
void* lock = (void*)(base + 0x58);
sub_1076A8(lock);
bool result = sub_478234(arg0, arg1);
sub_107730(lock);
return result;
}
