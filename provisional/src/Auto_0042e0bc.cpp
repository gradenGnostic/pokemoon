// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00492d4c(void*, uint32_t);
uint32_t sub_004911b4(void*);
uint32_t sub_0049092c(void*);
uint32_t sub_00492178(void*, uint32_t);
uint32_t sub_00492dc0(void*);
void sub_0031c4d4(void*, uint32_t);
extern "C" void Auto_0042e0bc(void* arg0, int32_t arg1, char* arg2) __asm__("Auto_0042e0bc");
extern "C" void Auto_0042e0bc(void* arg0, int32_t arg1, char* arg2) {
void* self = arg0;
int32_t param2 = arg1;
char* p = (char*)arg2;
if (sub_00492d4c(self, 2) != 0) return;
int32_t v = (int32_t)sub_004911b4(self);
if (v >= 0x64) ++p;
if (v >= 0xc8) ++p;
int32_t delta = (int8_t)*p;
if (delta > 0) {
    if (sub_0049092c(self) == 0xb) ++delta;
    if (sub_00492178(self, 7) == (uint32_t)param2) ++delta;
    if (sub_00492dc0(self) == 0xda) delta = (delta * 150) / 100;
}
int32_t total = v + delta;
if (total < 0) total = 0;
else if (total > 0xff) total = 0xff;
sub_0031c4d4(self, (uint32_t)total);
}
