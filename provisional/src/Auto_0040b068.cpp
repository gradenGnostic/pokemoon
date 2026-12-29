// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t DAT_0040b0f0;
extern int32_t DAT_0040b0f4;
int32_t sub_00263cb0(int32_t, void*);
void sub_00262de4(void*);
void sub_0035f20c(void*);
void sub_0035eb44(uint32_t);
extern "C" void Auto_0040b068(uint32_t* arg0) __asm__("Auto_0040b068");
extern "C" void Auto_0040b068(uint32_t* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint8_t*>(base + 8) = 0;
int32_t r0 = sub_00263cb0(-1, reinterpret_cast<void*>(base + 16));
*reinterpret_cast<int32_t*>(base + 12) = r0;
int32_t r1a = DAT_0040b0f0;
int32_t r1b = DAT_0040b0f4;
if (r0 == r1a) {
 sub_00262de4(reinterpret_cast<void*>(base + 16));
} else if (r0 < 0 && r0 != r1b) {
 void* p24 = *reinterpret_cast<void**>(base + 0x24);
 sub_0035f20c(p24);
} else {
 if (r0 != r1b) {
  uint16_t val = *reinterpret_cast<uint16_t*>(base + 20);
  if (val != 0) {
   *reinterpret_cast<uint8_t*>(base + 8) = 1;
  }
  void* p24 = *reinterpret_cast<void**>(base + 0x24);
  sub_0035f20c(p24);
 }
}
sub_0035eb44(16);
}
