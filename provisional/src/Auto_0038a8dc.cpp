// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t G_0038ad14;
extern uintptr_t G_0038ad18;
extern uintptr_t G_0038ad1c;
extern uintptr_t G_0038ad20;
void* FUN_00107374(uint32_t);
void* FUN_00105500(uint32_t);
void* FUN_0031f2d4(void*, void*);
void* FUN_00493eb4(void*, uint32_t);
void* FUN_0031f21c(void*, void*);
uint32_t FUN_0031b0f4(void*);
void FUN_00445928(uint32_t);
void FUN_0049e6e8(void*, void*, void*);
void* FUN_0049e8bc(void*);
void FUN_00392dd8(void*, void*, void*, uint32_t);
void FUN_0014c4a0(void*, void*, void*, void*, uint32_t, void*, void*, void*);
void FUN_0049e8d8(void*, void*, void*);
uint32_t FUN_0049f05c(void*, void*);
void FUN_00155254(void*);
uint32_t FUN_0049d420(void*, uint32_t, void*);
uint32_t FUN_00393258(void*);
uint32_t FUN_00393220(void);
uint32_t FUN_00393234(uint32_t);
uint32_t FUN_0049ea40(void*);
extern "C" uint32_t Auto_0038a8dc(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4) __asm__("Auto_0038a8dc");
extern "C" uint32_t Auto_0038a8dc(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4) {
void* self = arg0;
void* sb = arg1;
void* pokeSet = arg2;
uint32_t flags = arg3;
void* pokeParty = arg4;
void* v_sp10 = FUN_00107374(0xb);
void* sb24 = *(void**)((uint8_t*)sb + 0x24);
uint32_t sb24_4 = *(uint32_t*)((uint8_t*)sb24 + 4);
void* v_sp14 = (void*)((uintptr_t)sb24_4 + 0x1000 + 0x590);
if (flags & 0x100) {
  uint32_t v = *(uint32_t*)((uint8_t*)pokeSet + 0x1e8);
  *(uint32_t*)((uint8_t*)self + 0x59c) = v;
}
uint16_t r1 = *(const uint16_t*)((const uint8_t*)G_0038ad14 + (uintptr_t)pokeSet);
(void)r1;
uint8_t byte_1f0 = *(uint8_t*)((uint8_t*)pokeSet + 0x1f0);
uint32_t stack_4 = byte_1f0;
uint32_t stack_8 = 0;
void* stack_18 = (uint8_t*)self + 0x564;
uint32_t val_59c = *(uint32_t*)((uint8_t*)self + 0x59c);
FUN_00392dd8((uint8_t*)self + 0x564, sb, (uint8_t*)self + 0x5a4, val_59c);
void* obj588 = *(void**)((uint8_t*)self + 0x588);
(void)obj588;
void* tmp = FUN_00105500(0x1c);
if (tmp) tmp = FUN_0031f2d4(tmp, v_sp10);
*(void**)((uint8_t*)self + 0x588) = tmp;
if (pokeParty) {
  uint32_t count = *(uint8_t*)((uint8_t*)pokeParty + 0x18);
  uint32_t i = 0;
  while (i < count) {
    void* p = FUN_00493eb4(pokeParty, i);
    void* o = *(void**)((uint8_t*)self + 0x588);
    FUN_0031f21c(o, p);
    ++i;
  }
} else {
  FUN_0049e6e8(pokeSet, v_sp10, *(void**)((uint8_t*)self + 0x588));
}
void* o2 = *(void**)((uint8_t*)self + 0x588);
uint32_t count2 = *(uint8_t*)((uint8_t*)o2 + 0x18);
uint32_t i2 = 0;
while (i2 < count2) {
  void* member = FUN_00493eb4(o2, i2);
  uint32_t r = FUN_0031b0f4(member);
  if (r != 0) FUN_00445928(0x7f);
  ++i2;
}
void* r_e8bc = FUN_0049e8bc(pokeSet);
uint32_t stack_0 = 0;
void* stack_12 = v_sp10;
FUN_0014c4a0((uint8_t*)self + 0x2c, sb, *(void**)((uint8_t*)self + 0x588), stack_18, 0, r_e8bc, pokeSet, v_sp10);
(void)stack_0; (void)stack_4; (void)stack_8; (void)stack_12;
*(void**)((uint8_t*)self + 0x20) = (uint8_t*)self + 0x2c;
FUN_0049e8d8(pokeSet, v_sp10, (uint8_t*)self + 0x148);
if (FUN_0049f05c(v_sp14, (void*)G_0038ad18) != 0) {
  FUN_00155254(*(void**)((uint8_t*)self + 0x20));
}
void* sb24b = *(void**)((uint8_t*)sb + 0x24);
uint32_t r5 = *(uint16_t*)((uint8_t*)sb24b + 0x62);
void* a5a4 = *(void**)((uint8_t*)self + 0x5a4);
if (FUN_0049d420(a5a4, r5, v_sp14) != 0) {
  void* r20 = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptr = (uint32_t*)((uint8_t*)r20 + 0x320);
  *fptr |= 0x8000;
}
if (r5 == 0x10f) {
  void* r20 = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptr = (uint32_t*)((uint8_t*)r20 + 0x320);
  *fptr |= 0x200000;
}
uint8_t caseVal = *(uint8_t*)((uint8_t*)pokeSet + 0x1f2);
void* r20 = *(void**)((uint8_t*)self + 0x20);
uint32_t* fptr = (uint32_t*)((uint8_t*)r20 + 0x320);
switch (caseVal) {
  case 0: case 6: *fptr |= 0x40; break;
  case 1: *fptr |= 0x8000; *fptr |= 0x4000; break;
  case 2: *fptr |= 0x4; break;
  case 3: *fptr |= 0x100; break;
  case 4: flags |= 0x800; *fptr |= 0x4; break;
  case 5: *fptr |= 0x20000; break;
  default: break;
}
if (*(uint32_t*)((uint8_t*)pokeSet + 0x20c) & 2) {
  *(uint8_t*)((uint8_t*)self + 0x26) = 1;
  void* r20b = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptrb = (uint32_t*)((uint8_t*)r20b + 0x320);
  *fptrb |= 0x1;
}
uint32_t r5b = FUN_00393258(sb);
if (FUN_00393220() != 0) {
  void* r20c = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptrc = (uint32_t*)((uint8_t*)r20c + 0x320);
  *fptrc |= 0x2000;
  *fptrc |= 0x100000;
} else if (FUN_00393234(r5b) != 0) {
  void* r20d = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptrd = (uint32_t*)((uint8_t*)r20d + 0x320);
  *fptrd |= 0x80000;
}
*(uint32_t*)((uint8_t*)self + 0x1c) = flags;
*(uint8_t*)((uint8_t*)self + 0x24) = 1;
if (flags & 0x1) *(uint8_t*)((uint8_t*)self + 0x25) = 1;
if (flags & 0x800) {
  void* r20e = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptre = (uint32_t*)((uint8_t*)r20e + 0x320);
  *fptre |= 0x80;
  *(uint8_t*)((uint8_t*)self + 0x27) = 1;
}
uint32_t f1c = *(uint32_t*)((uint8_t*)self + 0x1c);
if (f1c & 0x1000) *(uint8_t*)((uint8_t*)self + 0x28) = 1;
if (f1c & 0x8000) {
  void* r20f = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptrf = (uint32_t*)((uint8_t*)r20f + 0x320);
  *fptrf |= 0x800000;
}
f1c = *(uint32_t*)((uint8_t*)self + 0x1c);
if (f1c & 0x80) {
  void* r20g = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptrg = (uint32_t*)((uint8_t*)r20g + 0x320);
  *fptrg |= 0x10000;
}
f1c = *(uint32_t*)((uint8_t*)self + 0x1c);
if (f1c & 0x4000) {
  void* r20h = *(void**)((uint8_t*)self + 0x20);
  uint32_t* fptrh = (uint32_t*)((uint8_t*)r20h + 0x320);
  *fptrh |= 0x400000;
}
if (FUN_0049f05c(v_sp14, (void*)G_0038ad1c) != 0) {
  uint32_t f1c2 = *(uint32_t*)((uint8_t*)self + 0x1c);
  if (!(f1c2 & 0x200)) {
    if (FUN_0049ea40(pokeSet) != 0) {
      void* r20i = *(void**)((uint8_t*)self + 0x20);
      *(uint8_t*)((uint8_t*)r20i + 0x32c) = 1;
      *(void**)((uint8_t*)r20i + 0x330) = pokeSet;
    }
  }
}
return G_0038ad20;
}
