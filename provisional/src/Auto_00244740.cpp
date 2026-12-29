// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int32_t FUN_0017c144(void*);
void* FUN_0017a570(uint32_t);
void* FUN_001b9e64(void*, int32_t, void*);
void* FUN_0017c9ac(void*);
void FUN_001b9e24(void*, void*);
void FUN_00247bcc(void*, void*, int32_t);
extern uint32_t DAT_002448C0;
extern uintptr_t DAT_002448C4;
extern uint32_t DAT_002448C8;
extern "C" void Auto_00244740(void* arg0, void* arg1) __asm__("Auto_00244740");
extern "C" void Auto_00244740(void* arg0, void* arg1) {
void* ctx = FUN_00232050();
void* ctxFieldC = (void*)0;
if (ctx != (void*)0) {
  ctxFieldC = *(void**)((uint8_t*)ctx + 0xC);
}
uint8_t* guardObj = (uint8_t*)ctxFieldC + 0x50;
((void (*)(void*))(*(void***)guardObj)[2])((void*)guardObj);
if (FUN_0017c144(arg1) != 0) {
  void* slotObj = *(void**)((uint8_t*)arg0 + 0x120);
  if (slotObj != (void*)0) {
    if (((uint8_t*)slotObj)[0x22] != 5) {
      ((void (*)(void*))(*(void***)guardObj)[3])((void*)guardObj);
      return;
    }
    {
      uint32_t oldCount;
      do {
        oldCount = *(uint32_t*)((uint8_t*)slotObj + 4);
      } while (!__sync_bool_compare_and_swap((uint32_t*)((uint8_t*)slotObj + 4), oldCount, oldCount - 1));
      if ((oldCount - 1) == 0) {
        if (((uint8_t*)slotObj)[8] == 0) {
          ((uint8_t*)slotObj)[8] = 1;
          ((void (*)(void*))(*(void***)slotObj)[1])(slotObj);
        }
      }
    }
    *(void**)((uint8_t*)arg0 + 0x120) = (void*)0;
  }
  {
    void* mem = FUN_0017a570(0xD0u);
    void* baseObj = (void*)0;
    if (mem != (void*)0) {
      float s16 = *(float*)((uint8_t*)arg1 + 0x44);
      uint8_t localC[4];
      void* tmp = FUN_001b9e64(mem, 2, (void*)localC);
      *(uint32_t*)tmp = DAT_002448C0;
      tmp = (void*)((uint8_t*)tmp + 0x70);
      {
        uint8_t* t2 = (uint8_t*)FUN_0017c9ac(tmp);
        *(void**)(t2 - 8) = arg0;
        *(float*)(t2 - 4) = s16;
        {
          uint8_t* base = t2 - 0x70;
          *(uint32_t*)(base + 0x60) = 0x1000u;
          *(uint32_t*)(base + 0x64) = 0u;
          {
            uint32_t stackWords[4];
            uint8_t* litPtr = (uint8_t*)DAT_002448C4 - 0x160;
            stackWords[0] = DAT_002448C8;
            stackWords[1] = *(uint32_t*)(litPtr + 0);
            stackWords[2] = *(uint32_t*)(litPtr + 4);
            stackWords[3] = (uint32_t)DAT_002448C4;
            baseObj = (void*)base;
            FUN_001b9e24(baseObj, (void*)stackWords);
          }
          {
            uint32_t oldRef;
            do {
              oldRef = *(uint32_t*)((uint8_t*)baseObj + 4);
            } while (!__sync_bool_compare_and_swap((uint32_t*)((uint8_t*)baseObj + 4), oldRef, oldRef + 1));
          }
        }
      }
    }
    *(void**)((uint8_t*)arg0 + 0x120) = baseObj;
    {
      void* ctx2 = FUN_00232050();
      void* ctx2c = (void*)0;
      if (ctx2 != (void*)0) {
        ctx2c = *(void**)((uint8_t*)ctx2 + 0xC);
      }
      FUN_00247bcc(ctx2c, *(void**)((uint8_t*)arg0 + 0x120), 0);
    }
  }
}
((void (*)(void*))(*(void***)guardObj)[3])((void*)guardObj);
return;
}
