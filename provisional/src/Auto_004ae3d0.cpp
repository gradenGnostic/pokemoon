// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_41efa4(int32_t);
void sub_3ded8c(void*);
void sub_3decc0(void*, int32_t);
void sub_3de400(void*);
void sub_3df468(void*, void*);
extern "C" uint8_t* Auto_004ae3d0(void* arg0) __asm__("Auto_004ae3d0");
extern "C" uint8_t* Auto_004ae3d0(void* arg0) {
void* base = (void*)((uintptr_t)arg0 - 0x10);
void* q = *(void* const*)((const uint8_t*)arg0 + 0x14);
int8_t flag = *(const int8_t*)((const uint8_t*)q + 0x2c);
if (flag != 0) {
    return (uint8_t*)sub_41efa4(1);
}
uint8_t buf[16];
sub_3ded8c(buf);
sub_3decc0(buf, 4);
sub_3de400(buf);
void* obj = *(void* const*)((const uint8_t*)base + 0x24);
sub_3df468(obj, buf);
return (uint8_t*)buf;
}
