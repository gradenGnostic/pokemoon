// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002fe024(void* arg0);
extern "C" int32_t Auto_0045ddd4(uint8_t* arg0) __asm__("Auto_0045ddd4");
extern "C" int32_t Auto_0045ddd4(uint8_t* arg0) {
void* p;
p = *(void**)(arg0 + 8);
if (p == 0) {
  return 0;
}
return FUN_002fe024(p);
}
