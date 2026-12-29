// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003EDCA0(void*);
uint32_t sub_0048E904(void*);
void* sub_002F6860(void*);
void sub_0030181C(void*);
void sub_00358200(void*);
extern "C" uint32_t Auto_002e597c(void* arg0) __asm__("Auto_002e597c");
extern "C" uint32_t Auto_002e597c(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
if (sub_003EDCA0(*(void**)(s + 0x2C)) != 0) return 0;
if (sub_0048E904(*(void**)(s + 0x28)) == 0) return 0;
{
  void* obj = *(void**)(s + 0x68);
  void** vt = *(void***)obj;
  ((void (*)(void*))vt[0])(obj);
}
{
  void* obj = *(void**)(s + 0x68);
  if (obj != 0) {
    void* t = sub_002F6860(obj);
    sub_0030181C(t);
    *(void**)(s + 0x68) = 0;
  }
}
{
  void* obj = *(void**)(s + 0x28);
  if (obj != 0) {
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[1])(obj);
    *(void**)(s + 0x28) = 0;
  }
}
{
  void* obj = *(void**)(s + 0x2C);
  if (obj != 0) {
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[1])(obj);
    *(void**)(s + 0x2C) = 0;
  }
}
{
  void* obj = *(void**)(s + 0x24);
  if (obj != 0) {
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[1])(obj);
    *(void**)(s + 0x24) = 0;
  }
}
sub_00358200(*(void**)(s + 0x30));
return 1;
}
