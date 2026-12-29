// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uintptr_t (*VT38)(void*, uint8_t*, uint8_t*, uint8_t*, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern uint8_t* FUN_232050();
extern uintptr_t FUN_1e12d4(uintptr_t, uint32_t);
extern void FUN_17c760(uint8_t*);
extern uint8_t* FUN_236e78(uint8_t*, uint8_t*);
extern void FUN_236f84(uint8_t*);
extern uintptr_t FUN_240c90(uint8_t*, uintptr_t*);
extern uintptr_t FUN_552fec(uint8_t*, uintptr_t);
extern void FUN_1e1964(uintptr_t, uint32_t, uintptr_t);
extern void FUN_2300b8(uint8_t*);
extern uint8_t* FUN_17a570(uint32_t);
extern uintptr_t FUN_1b9c80(uint8_t*, uint8_t*, uint8_t*);
extern const uintptr_t DAT_00553bd4;
extern const uintptr_t DAT_00553bd8;
extern const uintptr_t DAT_00553bdc;
extern const uintptr_t DAT_00553be0;
extern const uint8_t DAT_00553be4;
extern "C" uint32_t Auto_00553a54(uint8_t* arg0) __asm__("Auto_00553a54");
extern "C" uint32_t Auto_00553a54(uint8_t* arg0) {
uint8_t* g;
uintptr_t ctx;
uint32_t id;
uintptr_t obj_addr;
uint32_t tmp[3];
uint8_t* tmp_result;
uint32_t v124;
uintptr_t v10c;
uintptr_t flag;
uintptr_t v130;
uintptr_t v134;
uintptr_t scale;
uintptr_t vtbl_addr;
uintptr_t fn_addr;
VT38 method;
uintptr_t call_res;
uint32_t ok;
uintptr_t lit;
uint32_t out[3];
uintptr_t marker;
uint8_t* obj;
uintptr_t table_addr;
uintptr_t w1;
uintptr_t w2;
uintptr_t* obj_words;

  g = FUN_232050();
  ctx = *reinterpret_cast<uintptr_t*>(g + 0x10);
  id = *reinterpret_cast<uint32_t*>(arg0 + 0x68);
  if (FUN_1e12d4(ctx, id) == 0) {
    lit = DAT_00553bd8;
    marker = FUN_240c90(reinterpret_cast<uint8_t*>(out), &lit);
    return FUN_552fec(arg0, marker);
  }

  FUN_17c760(arg0 + 0x80);
  obj_addr = *reinterpret_cast<uintptr_t*>(arg0 + 0x6c);
  tmp_result = FUN_236e78(reinterpret_cast<uint8_t*>(tmp), arg0 + 0x138);
  v124 = *reinterpret_cast<uint32_t*>(arg0 + 0x124);
  flag = (v124 >= 0x0aU) ? static_cast<uintptr_t>(1) : static_cast<uintptr_t>(0);
  v10c = *reinterpret_cast<uintptr_t*>(arg0 + 0x10c);
  scale = *reinterpret_cast<uintptr_t*>(arg0 + 0x128);
  v130 = *reinterpret_cast<uintptr_t*>(arg0 + 0x130);
  v134 = *reinterpret_cast<uintptr_t*>(arg0 + 0x134);
  vtbl_addr = *reinterpret_cast<uintptr_t*>(obj_addr);
  fn_addr = *reinterpret_cast<uintptr_t*>(vtbl_addr + 0x38);
  method = reinterpret_cast<VT38>(fn_addr);
  call_res = method(reinterpret_cast<void*>(obj_addr),
                    arg0 + 0x80,
                    tmp_result,
                    arg0 + 0x100,
                    v130,
                    v134,
                    reinterpret_cast<uintptr_t>(arg0 + 0xf8),
                    scale,
                    reinterpret_cast<uintptr_t>(arg0 + 0x108),
                    v10c,
                    reinterpret_cast<uintptr_t>(arg0 + 0x408),
                    flag);
  ok = (call_res == 0) ? 1U : 0U;
  FUN_236f84(reinterpret_cast<uint8_t*>(tmp));
  if (ok != 0) {
    lit = DAT_00553bd4;
    marker = FUN_240c90(reinterpret_cast<uint8_t*>(out), &lit);
    return FUN_552fec(arg0, marker);
  }

  g = FUN_232050();
  ctx = *reinterpret_cast<uintptr_t*>(g + 0x10);
  id = *reinterpret_cast<uint32_t*>(arg0 + 0x68);
  v10c = *reinterpret_cast<uintptr_t*>(arg0 + 0xc4);
  FUN_1e1964(ctx, id, v10c);
  FUN_2300b8(arg0);
  obj = FUN_17a570(0x10U);
  if (obj != 0) {
    table_addr = DAT_00553bdc;
    w1 = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<const uint8_t*>(table_addr));
    w2 = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<const uint8_t*>(table_addr) + sizeof(uintptr_t));
    obj_words = reinterpret_cast<uintptr_t*>(obj);
    obj_words[0] = DAT_00553be0;
    obj_words[1] = w1;
    obj_words[2] = w2;
    obj_words[3] = reinterpret_cast<uintptr_t>(&DAT_00553be4);
  }
  return FUN_1b9c80(arg0, arg0 + 0x80, obj);
}
