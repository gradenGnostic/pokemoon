// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00310988(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t sub_00461340(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_00311314(void* arg0, void* arg1, uint32_t arg2);
void* sub_0030f8fc(void* arg0, uint32_t arg1);
void sub_00354400(void* arg0, uint16_t* arg1);
void sub_003102a4(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_00311218(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t* arg3, void* arg4, void* arg5, void* arg6) __asm__("Auto_00311218");
extern "C" void Auto_00311218(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t* arg3, void* arg4, void* arg5, void* arg6) {
uint8_t* self = (uint8_t*)arg0;
void* v0 = *(void**)(self + 0x60);
void* v1 = *(void**)(self + 0xa0);
void* r4 = *(void**)((uint8_t*)v1 + 0x30);
uint32_t sl = 0;
uint32_t fp = 1;
sub_00310988(v0, 0, arg1, 3, 0, 1);
uint32_t r2a = sub_00461340(r4, 0x2b, 0x33);
sub_00311314(v0, arg4, r2a);
void* r5ret = sub_0030f8fc(v0, 0);
sub_00354400(r5ret, arg3);
sub_003102a4(v0, 0, r5ret, 0, 0);
uint32_t r2b = sub_00461340(r4, 0x2b, 0);
sub_00311314(v0, arg6, r2b);
sub_00310988(v0, 0, arg2, 3, 0, 1);
uint32_t r2c = sub_00461340(r4, 0x2b, 0x35);
(void)r2c;
(void)fp;
(void)sl;
(void)arg5;
}
