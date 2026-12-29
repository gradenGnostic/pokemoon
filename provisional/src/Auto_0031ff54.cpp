// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003EA1E0(void*);
uint32_t sub_003EF128(void*);
void sub_003E9FB8(void);
void* sub_003EF408(void*);
uint32_t sub_00349C40(void*);
void sub_003EA260(void);
void sub_003576A8(void);
void sub_003E5E2C(void);
void sub_003E7344(void);
void sub_003EEBE4(void*);
extern "C" uint32_t Auto_0031ff54(void* arg0) __asm__("Auto_0031ff54");
extern "C" uint32_t Auto_0031ff54(void* arg0) {
void* p;
sub_003EA1E0(arg0);
p = *(void**)((uint8_t*)arg0 + 4);
if (sub_003EF128(p) == 0) return 0;
sub_003E9FB8();
p = *(void**)((uint8_t*)arg0 + 4);
if (sub_00349C40(sub_003EF408(p)) == 0) {
  sub_003EA260();
  sub_003576A8();
  sub_003E5E2C();
  sub_003E7344();
}
sub_003EEBE4(*(void**)((uint8_t*)arg0 + 4));
return 1;
}
