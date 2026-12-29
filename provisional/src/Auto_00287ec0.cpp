// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00287ec0(int32_t* arg0, void* arg1) __asm__("Auto_00287ec0");
extern "C" void Auto_00287ec0(int32_t* arg0, void* arg1) {
void *r0v = *(void **)arg1;
if (arg1 != r0v) {
  void *cur = arg1;
  void *next;
  do {
    next = *(void **)cur;
    void *ip = *((void **)cur + 1);
    *((void **)next + 1) = ip;
    *(void **)ip = next;
    *arg0 = *arg0 - 1;
    *(void **)cur = 0;
    *((void **)cur + 1) = 0;
    cur = next;
  } while (next != r0v);
}
}
