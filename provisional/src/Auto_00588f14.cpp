// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_18DD10(void*);
void sub_4803AC(void*, void*);
void sub_248FBC(void*, void*);
void sub_236F84(void*);
void* sub_18DE4C(void*, const void*);
void sub_18DAEC(void*, uint32_t);
void sub_236ED4(void*, void*);
void sub_18DD80(void*);
extern const uint8_t unk_00588F7C[];
extern "C" void Auto_00588f14(void* arg0, void* arg1) __asm__("Auto_00588f14");
extern "C" void Auto_00588f14(void* arg0, void* arg1) {
uint8_t buf[0x224];
void* v;
sub_18DD10((void*)buf);
sub_4803AC((void*)(buf + 0x218), arg1);
sub_248FBC((void*)buf, (void*)(buf + 0x218));
sub_236F84((void*)(buf + 0x218));
v = sub_18DE4C((void*)buf, (const void*)unk_00588F7C);
sub_18DAEC(v, *(uint32_t*)((uint8_t*)arg1 + 0x48));
sub_236ED4(arg0, *(void**)(buf + 4));
sub_18DD80((void*)buf);
}
