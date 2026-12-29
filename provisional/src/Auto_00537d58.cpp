// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00537E04;
extern "C" int32_t Auto_00537d58(void* arg0, void* arg1, uint32_t* arg2) __asm__("Auto_00537d58");
extern "C" int32_t Auto_00537d58(void* arg0, void* arg1, uint32_t* arg2) {
uint32_t* base=(uint32_t*)arg0;
uint32_t r5=base[2];
uint32_t r6=base[3];
uint32_t ip=base[4];
if (arg1==0) return (int32_t)DAT_00537E04;
uint32_t* arr=(uint32_t*)arg1;
if (arr[1]==0xFFFFFFFFu) return (int32_t)DAT_00537E04;
uint32_t r7=(ip&1u) ? 0u : ip;
uint32_t idx=0;
while (1) {
  uint32_t* entry=arr+idx*5u;
  if (entry[0]==r5 && entry[1]==r6) {
    uint32_t third=entry[2];
    int ok = r7 ? ((ip & ~third)==0u) : (third==ip);
    if (ok) {
      *arg2=(uint32_t)(uintptr_t)entry;
      return 0;
    }
  }
  ++idx;
  if ((arr+idx*5u)[1]==0xFFFFFFFFu) break;
}
return (int32_t)DAT_00537E04;
}
