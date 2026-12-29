// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x3c23f4(void*);
void sub_0x30181c(void);
void sub_0x301a78(void*,void*);
void sub_0x3100c0(void*);
void sub_0x310cb0(void*);
void sub_0x310910(void*);
void sub_0x31063c(void*);
void sub_0x310078(void*);
void sub_0x310a14(void*);
void sub_0x310e2c(void*);
uint8_t* g_ptr_0x002E7E1C;
extern "C" void Auto_002e7dec(void* arg0) __asm__("_ZN3app2ui6UIView8Delete2DEv");
extern "C" void Auto_002e7dec(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
void* p=*(void**)(o+0x7c);
if (p) {
  sub_0x3c23f4(p);
  sub_0x30181c();
  *(void**)(o+0x7c)=0;
}
p=*(void**)(o+0x78);
if (p) {
  sub_0x301a78(p,g_ptr_0x002E7E1C);
  *(void**)(o+0x78)=0;
}
p=*(void**)(o+0x60);
if (p) {
  sub_0x3100c0(p);
  sub_0x310cb0(*(void**)(o+0x60));
  if (*(uint8_t*)(o+0x6b)) {
    sub_0x310910(*(void**)(o+0x60));
    *(uint8_t*)(o+0x6b)=0;
  }
  if (*(uint8_t*)(o+0x6a)) {
    sub_0x31063c(*(void**)(o+0x60));
    sub_0x310078(*(void**)(o+0x60));
    *(uint8_t*)(o+0x6a)=0;
  }
  if (*(uint8_t*)(o+0x69)) {
    sub_0x310a14(*(void**)(o+0x60));
    *(uint8_t*)(o+0x69)=0;
  }
  sub_0x310e2c(*(void**)(o+0x60));
  p=*(void**)(o+0x60);
  if (p) {
    void** vt=(void**)p;
    ((void(*)(void*))*(void**)((uint8_t*)vt+0x4))(p);
    *(void**)(o+0x60)=0;
  }
}
}
