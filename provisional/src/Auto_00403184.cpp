// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0040321c;
extern uint8_t* PTR_00403220;
extern uint8_t* PTR_00403224;
void FUN_00358090(void* arg0);
void FUN_00245774(void* arg0);
void FUN_00190d74(void* arg0);
extern "C" uint32_t* Auto_00403184(uint32_t* arg0, int32_t arg1) __asm__("Auto_00403184");
extern "C" uint32_t* Auto_00403184(uint32_t* arg0, int32_t arg1) {
uint32_t i;
uint8_t* obj;
uint8_t* it;
uint8_t* end;
void* p;

arg0[0] = DAT_0040321c;
for (i = 0; i < 4; i++) {
  obj = ((uint8_t**)PTR_00403220)[i];
  if (obj != 0) {
    (*(void (**)(uint8_t*))((uint8_t*)*(void**)obj + 4))(obj);
    ((uint8_t**)PTR_00403220)[i] = 0;
  }
}
p = *(void**)((uint8_t*)PTR_00403224 + 0x28);
if (p != 0) {
  FUN_00358090(p);
  *(void**)((uint8_t*)PTR_00403224 + 0x28) = 0;
}
it = *(uint8_t**)((uint8_t*)arg0 + 0x1024);
end = *(uint8_t**)((uint8_t*)arg0 + 0x1028);
while (it != end) {
  FUN_00245774(it + 8);
  it += 0x14;
}
FUN_00190d74(*(void**)((uint8_t*)arg0 + 0x1024));
return arg0;
}
