// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_004A0CDC(void* arg0);
void* sub_004A0CB0(void* arg0);
int32_t sub_004A1724(void* arg0);
int32_t sub_004A1618(void* arg0);
void sub_003B4110(void* arg0, void* arg1);
void sub_003B4258(void* arg0, void* arg1);
void sub_003B4398(void* arg0, void* arg1);
extern "C" void Auto_003b3958(void* arg0, void* arg1) __asm__("Auto_003b3958");
extern "C" void Auto_003b3958(void* arg0, void* arg1) {
void* r7 = sub_004A0CDC(arg1);
void* r4 = sub_004A0CB0(arg1);
if (((*(uint32_t*)((uint8_t*)r4 + 0xC)) & 1) != 0) {
    if (sub_004A1724(r7) == 0) {
        sub_003B4110(arg0, arg1);
        return;
    }
    if (((*(uint32_t*)((uint8_t*)r4 + 0xC)) & 1) != 0) {
        return;
    }
}
if (sub_004A1724(r7) == 0) {
    return;
}
{
    void* t = sub_004A0CDC(arg1);
    int32_t v = sub_004A1618(t);
    if (v == 1) {
        sub_003B4398(arg0, arg1);
        return;
    }
    if (v == 2) {
        sub_003B4258(arg0, arg1);
        return;
    }
}
return;
}
