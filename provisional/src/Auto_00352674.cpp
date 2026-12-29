// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t fn_0x4998c4(void*);
extern "C" void* fn_0x34fec0(void*, uint32_t, int32_t*, uint32_t);
extern "C" void fn_0x3518f0(void*, int32_t*, uint32_t);
extern "C" uint16_t* Auto_00352674(void* arg0, int32_t* arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_00352674");
extern "C" uint16_t* Auto_00352674(void* arg0, int32_t* arg1, int32_t* arg2, uint32_t arg3) {
uint32_t local_index = 0;
uint32_t* sptr = &local_index;
void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*arg1));
uint8_t* r5 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(obj) + 0x10);
uint32_t count = *reinterpret_cast<uint32_t*>(r5 + 0x04);
uint32_t idx = 0;
uint8_t* found = nullptr;
while (idx < count) {
 uint8_t* base = *reinterpret_cast<uint8_t**>(r5 + 0x00);
 uint8_t* elem = base + idx * 52;
 if (fn_0x4998c4(elem) == 0) {
  found = elem;
  *sptr = idx;
  break;
 }
 ++idx;
}
if (found == nullptr) {
 fn_0x34fec0(arg0, 0, nullptr, 0);
 return nullptr;
}
void* res = fn_0x34fec0(arg0, idx * 13u, arg2, arg3);
fn_0x3518f0(found, arg2, arg3);
uint16_t* r = static_cast<uint16_t*>(res);
r[0] = static_cast<uint16_t>(*sptr);
r[1] = 0;
return r;
}
