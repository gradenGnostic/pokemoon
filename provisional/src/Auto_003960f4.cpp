// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00494090(void* arg0);
uint8_t* sub_0032a43c(void* arg0, uint32_t arg1);
extern "C" void Auto_003960f4(void* arg0, const void* arg1, const void* arg2, float arg3) __asm__("Auto_003960f4");
extern "C" void Auto_003960f4(void* arg0, const void* arg1, const void* arg2, float arg3) {
uint8_t* l_base = (uint8_t*)*(void**)((uint8_t*)arg0 + 0x24);
uint8_t* l_container = (uint8_t*)*(void**)(l_base + 0x13C);
uint32_t l_count;
if (l_container == 0) {
  l_count = *(uint32_t*)(l_base + 0xD0);
} else {
  l_count = sub_00494090(l_container);
}
uint32_t l_index = 1;
if (l_count <= 1) {
  return;
}
do {
  uint8_t* l_elem;
  l_base = (uint8_t*)*(void**)((uint8_t*)arg0 + 0x24);
  l_container = (uint8_t*)*(void**)(l_base + 0x13C);
  if (l_container != 0) {
    l_elem = sub_0032a43c(l_container, l_index);
  } else {
    l_elem = *(uint8_t**)(l_base + 0x100) + (uintptr_t)l_index * 0x10Cu;
  }
  *(uint32_t*)(l_elem + 0x78) = *(uint32_t*)(l_elem + 0x78) | 1u;
  *(uint32_t*)(l_elem + 0x20) = ((const uint32_t*)arg2)[0];
  *(uint32_t*)(l_elem + 0x24) = ((const uint32_t*)arg2)[1];
  *(uint32_t*)(l_elem + 0x28) = ((const uint32_t*)arg2)[2];

  l_base = (uint8_t*)*(void**)((uint8_t*)arg0 + 0x24);
  l_container = (uint8_t*)*(void**)(l_base + 0x13C);
  if (l_container != 0) {
    l_elem = sub_0032a43c(l_container, l_index);
  } else {
    l_elem = *(uint8_t**)(l_base + 0x100) + (uintptr_t)l_index * 0x10Cu;
  }
  *(uint32_t*)(l_elem + 0x78) = *(uint32_t*)(l_elem + 0x78) | 1u;
  ((uint32_t*)(l_elem + 0x38))[0] = ((const uint32_t*)arg1)[0];
  ((uint32_t*)(l_elem + 0x38))[1] = ((const uint32_t*)arg1)[1];
  ((uint32_t*)(l_elem + 0x38))[2] = ((const uint32_t*)arg1)[2];
  ((uint32_t*)(l_elem + 0x38))[3] = ((const uint32_t*)arg1)[3];

  l_base = (uint8_t*)*(void**)((uint8_t*)arg0 + 0x24);
  l_container = (uint8_t*)*(void**)(l_base + 0x13C);
  if (l_container != 0) {
    l_elem = sub_0032a43c(l_container, l_index);
  } else {
    l_elem = *(uint8_t**)(l_base + 0x100) + (uintptr_t)l_index * 0x10Cu;
  }
  l_index = l_index + 1;
  *(uint32_t*)(l_elem + 0x78) = *(uint32_t*)(l_elem + 0x78) | 1u;
  *(float*)(l_elem + 0x2C) = arg3;
  *(float*)(l_elem + 0x30) = arg3;
  *(float*)(l_elem + 0x34) = arg3;

  l_base = (uint8_t*)*(void**)((uint8_t*)arg0 + 0x24);
  l_container = (uint8_t*)*(void**)(l_base + 0x13C);
  if (l_container == 0) {
    l_count = *(uint32_t*)(l_base + 0xD0);
  } else {
    l_count = sub_00494090(l_container);
  }
} while (l_index < l_count);
}
