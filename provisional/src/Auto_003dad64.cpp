// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_357708();
extern "C" void* sub_107374(uint32_t);
extern "C" void* sub_4b4a00(uint32_t, void*, uint32_t);
extern "C" void* sub_357748();
extern "C" void* sub_357738();
extern "C" void* sub_357678();
extern "C" void* sub_357688();
extern "C" void sub_106398(void*);
extern "C" void sub_3f84e0(void*, uint32_t, uint32_t);
extern "C" uint32_t sub_3d280c();
extern "C" void sub_1076a8(void*);
extern "C" void sub_3da3a8(void*, uint32_t);
extern "C" void sub_3da8a4(void*);
extern "C" void sub_3ded8c(void*);
extern "C" void sub_3dec94(void*, uint32_t);
extern "C" void sub_3df468(void*, void*);
extern "C" void sub_107730(void*);
extern "C" void sub_40b620(void*);
extern "C" void sub_40c174(void*);
extern "C" void sub_3f76c0(void*);
extern "C" uint32_t Auto_003dad64() __asm__("_ZN6NetLib4Wifi19ForceDisconnectWifiEv");
extern "C" uint32_t Auto_003dad64() {
uint8_t spbuf[0x10];
void* sp = spbuf;
void* r6 = sub_357708();
void* r4 = sub_4b4a00(0x50, sub_107374(0x27), 1);
uint8_t* obj = reinterpret_cast<uint8_t*>(r4);
void* r8_loaded = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x3DAFD0));
uint8_t* r8 = reinterpret_cast<uint8_t*>(r8_loaded);
uint8_t* ip = r8 + 0x40;
uint8_t* r5base = ip + 0x30;
if (r4 != 0) {
  *reinterpret_cast<void**>(obj + 8) = r5base;
  *reinterpret_cast<void**>(obj + 0) = r8;
  *reinterpret_cast<void**>(obj + 4) = ip;
  obj[0xc] = 3;
  obj[0xd] = 0; obj[0xe] = 0; obj[0xf] = 0; obj[0x10] = 0; obj[0x11] = 0; obj[0x12] = 0; obj[0x13] = 0; obj[0x14] = 0;
  *reinterpret_cast<uint32_t*>(obj + 0x18) = 0;
  *reinterpret_cast<uint32_t*>(obj + 0x24) = 0;
  *reinterpret_cast<uint32_t*>(obj + 0x1c) = 0;
  *reinterpret_cast<uint32_t*>(obj + 0x20) = 0;
  obj[0x28] = 0;
  *reinterpret_cast<uint32_t*>(obj + 0x2c) = 0;
  *reinterpret_cast<uint32_t*>(obj + 0x30) = 0;
  *reinterpret_cast<int32_t*>(obj + 0x34) = -1;
  obj[0x48] = 0;
  *reinterpret_cast<void**>(obj + 0x38) = sub_357748();
  *reinterpret_cast<void**>(obj + 0x3c) = sub_357708();
  *reinterpret_cast<void**>(obj + 0x44) = sub_357738();
  *reinterpret_cast<void**>(obj + 0x40) = sub_357678();
  sub_106398(obj + 0x2c);
  void* t = *reinterpret_cast<void**>(obj + 0x3c);
  *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0x1b8) = obj + 4;
}
uint8_t* r5 = (r4 != 0) ? (obj + 0x2c) : 0;
uint32_t ret = 0;
do {
  sub_3f84e0(r6, 0x32, 0);
} while (sub_3d280c() == 0);
if (r4 != 0) sub_1076a8(r5);
uint8_t st = (r4 != 0) ? obj[0xc] : 0;
if (st == 2) sub_3da3a8(r4, 1);
else if (st == 3) sub_3da3a8(r4, 0);
else if (r4 != 0) sub_3da8a4(r4);
bool doE = false;
if (r4 != 0 && obj[0xd] != 0) {
  uint32_t val = *reinterpret_cast<uint32_t*>(obj + 0x1c);
  if (val == 0x4e98 && obj[0x28] != 0) {
    sub_107730(r5);
  } else {
    doE = true;
  }
} else if (r4 != 0) {
  if (obj[0xf] != 0) {
    (void)obj[0xe];
    sub_107730(r5);
  }
}
if (doE && r4 != 0) {
  sub_3ded8c(sp);
  sub_3dec94(sp, *reinterpret_cast<uint32_t*>(obj + 0x1c));
  void* r0_357688 = sub_357688();
  sub_3df468(r0_357688, sp);
  sub_107730(r5);
}
if (r4 != 0) {
  void* v44 = *reinterpret_cast<void**>(obj + 0x44);
  if (v44 != 0) sub_40b620(v44);
  void* v38 = *reinterpret_cast<void**>(obj + 0x38);
  if (v38 != 0) sub_40c174(v38);
  void* v3c = *reinterpret_cast<void**>(obj + 0x3c);
  if (v3c != 0) {
    signed char sc = *reinterpret_cast<signed char*>(reinterpret_cast<uint8_t*>(v3c) + 3);
    if (sc != 0) sub_3f76c0(v3c);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(v3c) + 0x1b8) = 0;
  }
  *reinterpret_cast<int32_t*>(obj + 0x34) = -1;
  void* vt = *reinterpret_cast<void**>(r4);
  if (vt != 0) {
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
    if (fn != 0) {
      ret = reinterpret_cast<uint32_t (*)(void*)>(fn)(r4);
    }
  }
}
return ret;
}
