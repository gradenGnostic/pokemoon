// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0056BA1C(void* arg0, void* arg1, void* arg2, void* arg3);
uint8_t* fn_0056C188(void* arg0, void* arg1, void* arg2);
extern "C" uint8_t* Auto_0056c700(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0056c700");
extern "C" uint8_t* Auto_0056c700(uint8_t* arg0, uint8_t* arg1) {
if (arg0 == arg1) return arg0;
uint8_t* node = *(uint8_t**)(arg0 + 0x10);
uint8_t* sp4 = node;
uint8_t* sp0 = *(uint8_t**)(node + 8);
uint8_t* sp8;
fn_0056BA1C((void*)&sp8, (void*)arg0, (void*)&sp0, (void*)&sp4);
uint8_t* srcNode = *(uint8_t**)(arg1 + 0x10);
uint8_t* copied = fn_0056C188((void*)arg0, (void*)*(uint8_t**)(srcNode + 4), (void*)*(uint8_t**)(arg0 + 0x10));
uint8_t* hdr = *(uint8_t**)(arg0 + 0x10);
*(uint8_t**)(hdr + 4) = copied;
if (copied != 0) {
  uint8_t* left = copied;
  while (*(uint8_t**)(left + 8) != 0) left = *(uint8_t**)(left + 8);
  *(uint8_t**)(hdr + 8) = left;
  uint8_t* right = *(uint8_t**)(*(uint8_t**)(arg0 + 0x10) + 4);
  while (*(uint8_t**)(right + 12) != 0) right = *(uint8_t**)(right + 12);
  *(uint8_t**)(*(uint8_t**)(arg0 + 0x10) + 12) = right;
} else {
  *(uint8_t**)(hdr + 8) = hdr;
  *(uint8_t**)(*(uint8_t**)(arg0 + 0x10) + 12) = *(uint8_t**)(arg0 + 0x10);
}
*(uint32_t*)(arg0 + 0x14) = *(uint32_t*)(arg1 + 0x14);
return arg0;
}
