// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002c3048(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002c3048");
extern "C" uint32_t Auto_002c3048(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* saved = 0;
uint32_t result = 0;
uint8_t* fp = (uint8_t*)*(void**)(base + 8);
int32_t sl = (int32_t)*(uint32_t*)(base + 4);
uint32_t sb = 0;
uint8_t* ip = base + 8;
uint32_t ok = 1;
uint32_t fnLo = 0;
uint32_t fnHi = 0;
void (*fn)(uint32_t, uint32_t) = 0;
if (ip != fp) {
  do {
    uint8_t* node = (uint8_t*)*(void**)(ip + 4);
    sl = sl - 1;
    ip = node;
    uint8_t* lr = node + 8;
    if (sb == 0) {
      uint8_t* inner = (uint8_t*)*(void**)(lr);
      if (inner != 0) {
        uint8_t* meta = (uint8_t*)*(void**)(lr + 8);
        uint8_t* m3 = meta + 8;
        fn = *(void (**)(uint32_t, uint32_t))(meta + 0x10);
        uint32_t a = *(uint32_t*)(m3 + 0);
        uint32_t b = *(uint32_t*)(m3 + 4);
        fnHi = *(uint32_t*)(meta + 0x14);
        sb = a + b;
      }
    }
    {
      uint8_t* it = (uint8_t*)*(void**)(lr + 4);
      uint8_t* head = lr + 4;
      while (it != head) {
        uint8_t* cur = it;
        it = (uint8_t*)*(void**)it;
        uint32_t hi = *(uint32_t*)(cur + 0x10);
        uint32_t lo = *(uint32_t*)(cur + 0x14);
        if ((uint32_t)(uintptr_t)fn == hi && fnHi == lo) {
          /* match */
        } else {
          ok = 0;
          break;
        }
      }
    }
    if (sl == arg1) {
      saved = ip;
      break;
    }
  } while (ip != fp);
}
if (sb != 0 && ok != 0) {
  if (fn != 0) {
    fn((uint32_t)(uintptr_t)saved, sb - (uint32_t)(uintptr_t)saved);
  }
  result = 1;
}
return result;
(void)arg2; (void)fnLo;
}
