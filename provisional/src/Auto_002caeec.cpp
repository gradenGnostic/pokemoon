// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0030F5D4(void*, int32_t, uint32_t, void*);
extern "C" void Auto_002caeec(void* arg0, uint32_t* arg1) __asm__("_ZN3App4Tool10TalkWindow12SetWindowPosEPKN4gfl24math7Vector3E");
extern "C" void Auto_002caeec(void* arg0, uint32_t* arg1) {
void* target = *(void**)((uint8_t*)arg0 + 0x60);
uint32_t buf[3];
buf[0] = arg1[0];
buf[1] = arg1[1];
buf[2] = arg1[2];
sub_0030F5D4(target, 0, 0x44, (void*)buf);
}
