// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0047e354(uint8_t* arg0) __asm__("Auto_0047e354");
extern "C" uint32_t Auto_0047e354(uint8_t* arg0) {
uint8_t* l_list = *(uint8_t**)(arg0 + 0x30);
uint8_t* l_cur = *(uint8_t**)l_list;
uint32_t l_flags = 0;
while (l_cur != l_list) {
  uint8_t* l_obj = *(uint8_t**)(l_cur + 8);
  uint32_t (*l_fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))((uint8_t*)*(uint8_t**)l_obj + 0x38);
  l_flags |= l_fn(l_obj);
  l_cur = *(uint8_t**)l_cur;
}
if (*(uint32_t*)(arg0 + 0x18) != 0) {
  if ((l_flags & 0x80u) != 0 || (l_flags & 0x100u) != 0) return 0x100u;
  if (l_flags == 1u || l_flags == 0x40u) return 0x100u;
  if ((l_flags & ~0xCu) == 0u) return 8u;
  if ((l_flags & ~0xFu) == 0u) return 0x100u;
  if ((l_flags & ~0x7Cu) == 0u) return 0x20u;
  return 0x100u;
}
if ((l_flags & 0x80u) != 0) return 0x80u;
if ((l_flags & 0x100u) != 0) return 0x100u;
if (l_flags == 1u) return 1u;
if (l_flags == 0x40u) return 0x40u;
if ((l_flags & ~0xCu) == 0u) return 4u;
if ((l_flags & ~0xFu) == 0u) return 2u;
if ((l_flags & ~0x7Cu) == 0u) return 0x10u;
return 0x100u;
}
