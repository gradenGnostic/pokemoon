// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe350(uint32_t* arg0);
void FUN_002fe37c(uint32_t* arg0);
extern "C" void Auto_001004ac(uint32_t* arg0, const uint16_t* arg1, uint32_t arg2) __asm__("Auto_001004ac");
extern "C" void Auto_001004ac(uint32_t* arg0, const uint16_t* arg1, uint32_t arg2) {
uint32_t count;
uint32_t limit;
const uint16_t* cur;
const uint16_t* end;
if (arg2 == 1) {
  count = 1;
} else {
  if ((arg0[0] & 0x20) != 0) {
    limit = arg0[7];
  } else {
    limit = arg2;
  }
  count = 0;
  while (count < limit) {
    if (arg1[count] == 0) {
      break;
    }
    count = count + 1;
  }
}
arg0[6] = arg0[6] - count;
arg0[8] = arg0[8] + count;
cur = arg1;
end = arg1 + count;
FUN_002fe350(arg0);
while (cur < end) {
  ((void (*)(uint32_t, uint32_t))arg0[1])((uint32_t)(*cur), arg0[2]);
  cur = cur + 1;
}
FUN_002fe37c(arg0);
}
