// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b7328(void*, int32_t);
int32_t FUN_0053e1c4(void*);
int32_t FUN_0053dee0(void*);
int32_t FUN_0053de54(void*, void*);
extern "C" int32_t Auto_002b7190(void* arg0, int32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_002b7190");
extern "C" int32_t Auto_002b7190(void* arg0, int32_t arg1, uint32_t arg2, void* arg3) {
(void)arg2;
(void)arg3;
uint8_t* self = (uint8_t*)arg0;
int32_t mode = arg1;
void** cur = (void**)(self + 0x16c);
void** tail = (void**)(self + 0x170);
int32_t* counter = (int32_t*)(self + 0x174);
int32_t* f178 = (int32_t*)(self + 0x178);
int32_t* f184 = (int32_t*)(self + 0x184);
int32_t* f188 = (int32_t*)(self + 0x188);
uint8_t* f18c = self + 0x18c;
for (;;) {
  if (*cur != 0) {
    int32_t oldCount = *counter;
    __sync_synchronize();
    if (mode == 0) {
      if (FUN_0053dee0(arg0) == 0) return 0;
    } else {
      FUN_0053e1c4(arg0);
    }
    void* pending = *cur;
    *((int32_t*)((uint8_t*)pending + 8)) = oldCount;
    *counter = *counter + 1;
    *cur = 0;
    int32_t result = oldCount;
    *tail = 0;
    return result;
  }
  if (mode == 0) return 0;
  void* node = FUN_002b7328(arg0, 4);
  while (node == 0) {
    for (;;) {
      void* sp = 0;
      if (!FUN_0053de54((void*)(self + 0xb4), (void*)&sp)) break;
      void* batch = sp;
      if (batch != 0) *f178 = *((int32_t*)((uint8_t*)batch + 8));
      if (batch == 0) continue;
      void* t = batch;
      while (*((void**)t) != 0) t = *((void**)t);
      int32_t tc = *((int32_t*)((uint8_t*)t + 0xc));
      *f188 = tc;
      *f18c = 0;
      if (*f184 == tc) {
        *f188 = 0;
        *f184 = 0;
      }
    }
    node = FUN_002b7328(arg0, 4);
  }
  *((int32_t*)((uint8_t*)node + 0xc)) = *f184;
  *((uint8_t*)((uint8_t*)node + 4)) = 0;
  if (*tail == 0) *cur = node; else *((void**)(*tail)) = node;
  *tail = node;
  *((void**)node) = 0;
}
}
