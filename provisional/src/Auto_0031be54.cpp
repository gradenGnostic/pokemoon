// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_31C254(void*);
uint32_t sub_491F88(void*);
void sub_3147D4(void*, uint32_t);
void sub_319288(void*, void*);
void sub_319A4C(void*, uint32_t);
void sub_318E38(void*);
void sub_319774(void*, uint32_t);
void sub_31A160(void*, uint32_t);
void sub_31AED8(void*, uint32_t);
void sub_31999C(void*, uint32_t);
extern uint8_t** PTR_0031BEE4;
extern "C" void Auto_0031be54(void* arg0) __asm__("Auto_0031be54");
extern "C" void Auto_0031be54(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
sub_31C254(r4);
uint8_t* pC = *(uint8_t**)(r4 + 0xC);
uint32_t v = sub_491F88(pC);
uint8_t buf[0x1C];
sub_3147D4(buf, v);
sub_319288(*(void**)(r4 + 0xC), buf);
sub_319A4C(*(void**)(r4 + 0xC), 0);
sub_318E38(r4);
uint8_t* base = *PTR_0031BEE4;
sub_319774(*(void**)(r4 + 0xC), *(uint8_t*)(base + 0x61));
sub_31A160(*(void**)(r4 + 0xC), *(uint8_t*)(base + 0x62));
sub_31AED8(*(void**)(r4 + 0xC), *(uint8_t*)(base + 0x60));
sub_31999C(*(void**)(r4 + 0xC), *(uint8_t*)((*(uint8_t**)PTR_0031BEE4) + 0x63));
}
