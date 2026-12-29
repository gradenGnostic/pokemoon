// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001bd4e4(void*, void*);
void FUN_001bbee4(void*, void*);
void FUN_0018d58c(void*, void*, double);
void FUN_0018cedc(void*);
int32_t FUN_00302988(void*);
int32_t FUN_00543010(int32_t);
extern "C" void Auto_001bbbe0(void* arg0, void* arg1, void* arg2) __asm__("Auto_001bbbe0");
extern "C" void Auto_001bbbe0(void* arg0, void* arg1, void* arg2) {
void* sl = *(void**)(uintptr_t)0x1BBE00;
void* sb = *(void**)(uintptr_t)0x1BBE04;
void* vtable = *(void**)arg2;
int32_t type = reinterpret_cast<int32_t (*)(void*)>(*(void**)((uintptr_t)vtable + 8))(arg2);
if (type == 6) {
  uint8_t b = *(uint8_t*)((uintptr_t)arg2 + 0x20);
  if (b != 0) {
    *reinterpret_cast<double*>(arg0) = *reinterpret_cast<double*>((uintptr_t)sb + 0x78);
    return;
  }
  void* r6 = *(void**)(uintptr_t)0x1BBE18;
  int32_t r8 = *(int32_t*)((uintptr_t)arg2 + 0x0C);
  uint8_t* flagPtr = *(uint8_t**)(uintptr_t)0x1BBE1C;
  int32_t loaded;
  uint8_t globalFlag = *flagPtr;
  if (globalFlag != 0) {
    int32_t idx = FUN_00543010(*reinterpret_cast<int32_t*>(*(void**)(uintptr_t)0x1BBE20));
    if (idx != 0) {
      void* base = *(void**)((uintptr_t)r6 + 8);
      loaded = *reinterpret_cast<int32_t*>((uintptr_t)base + ((uintptr_t)idx << 2));
    } else {
      loaded = *reinterpret_cast<int32_t*>((uintptr_t)r6 + 0x0C);
    }
  } else {
    loaded = *reinterpret_cast<int32_t*>((uintptr_t)r6 + 0x0C);
  }
  FUN_001bbee4(arg1, arg2);
  if (r8 != loaded) {
    if ((*(uint32_t*)((uintptr_t)sl + 0xBC) & 1u) == 0u) {
      void* gate = *(void**)(uintptr_t)0x1BBE2C;
      if (FUN_00302988(gate) != 0) {
        void* str = *(void**)(uintptr_t)0x1BBE30;
        FUN_0018cedc(str);
      }
    }
    void* r1str = *(void**)(uintptr_t)0x1BBE30;
    FUN_0018d58c(arg1, r1str, *reinterpret_cast<double*>((uintptr_t)sb + 0x18));
  } else {
    if ((*(uint32_t*)((uintptr_t)sl + 0xB8) & 1u) == 0u) {
      void* gate = *(void**)(uintptr_t)0x1BBE24;
      if (FUN_00302988(gate) != 0) {
        void* str = *(void**)(uintptr_t)0x1BBE28;
        FUN_0018cedc(str);
      }
    }
    void* r1str = *(void**)(uintptr_t)0x1BBE28;
    FUN_0018d58c(arg1, r1str, *reinterpret_cast<double*>((uintptr_t)sb + 0x68));
  }
  *reinterpret_cast<double*>(arg0) = *reinterpret_cast<double*>((uintptr_t)sb + 0x38);
  return;
} else if (type == 0x14) {
  uint32_t has38 = *(uint32_t*)((uintptr_t)arg2 + 0x38);
  if (has38 != 0u) {
    uint32_t old = *(uint32_t*)((uintptr_t)arg1 + 0x58);
    uint32_t mask = (old >> 22) << 22;
    *(uint32_t*)((uintptr_t)arg1 + 0x58) = has38 | mask;
    void* p20 = reinterpret_cast<void*>((uintptr_t)arg2 + 0x20);
    FUN_001bd4e4(arg1, p20);
    if ((*(uint32_t*)((uintptr_t)sl + 0xB4) & 1u) == 0u) {
      void* gate = *(void**)(uintptr_t)0x1BBE10;
      if (FUN_00302988(gate) != 0) {
        void* str = *(void**)(uintptr_t)0x1BBE14;
        FUN_0018cedc(str);
      }
    }
    void* r1str = *(void**)(uintptr_t)0x1BBE14;
    FUN_0018d58c(arg1, r1str, *reinterpret_cast<double*>((uintptr_t)sb + 0x48));
  } else {
    if ((*(uint32_t*)((uintptr_t)sl + 0xB0) & 1u) == 0u) {
      void* gate = *(void**)(uintptr_t)0x1BBE08;
      if (FUN_00302988(gate) != 0) {
        void* str = *(void**)(uintptr_t)0x1BBE0C;
        FUN_0018cedc(str);
      }
    }
    void* r1str = *(void**)(uintptr_t)0x1BBE0C;
    FUN_0018d58c(arg1, r1str, *reinterpret_cast<double*>((uintptr_t)sb + 0x50));
  }
  *reinterpret_cast<double*>(arg0) = *reinterpret_cast<double*>((uintptr_t)sb + 0x38);
  return;
} else {
  *reinterpret_cast<double*>(arg0) = *reinterpret_cast<double*>((uintptr_t)sb + 0x78);
  return;
}
}
