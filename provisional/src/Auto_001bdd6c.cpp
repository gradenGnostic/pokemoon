// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_001BDF60;
extern void* G_001BDF64;
extern void* G_001BDF68;
extern void* G_001BDF6C;
extern uint8_t* G_001BDF70;
extern void* G_001BDF74;
extern void* G_001BDF78;
extern void* G_001BDF7C;
extern void* G_001BDF80;
void FUN_001be6dc(void*, void*);
void FUN_001bf1b8(void*, void*);
void FUN_0018d58c(void*, void*, double);
void FUN_0018cedc(void*);
int32_t FUN_00302988(void*);
int32_t FUN_00543010(void*);
extern "C" void Auto_001bdd6c(uint32_t* arg0, int32_t* arg1, int32_t* arg2) __asm__("Auto_001bdd6c");
extern "C" void Auto_001bdd6c(uint32_t* arg0, int32_t* arg1, int32_t* arg2) {
void* r5 = (void*)arg2;
void* param2 = (void*)arg1;
void* r8 = G_001BDF60;
void* fp = G_001BDF64;
void* o = *(void**)r5;
int32_t code = ((int32_t (*)(void*))(*(void**)((uint8_t*)o + 8)))(r5);
if (code == 2) {
  *(uint16_t*)((uint8_t*)param2 + 0x30) = (uint16_t)(*(uint16_t*)((uint8_t*)param2 + 0x30) | 0x20);
  *(double*)arg0 = *(double*)((uint8_t*)r8 + 0x38);
} else if (code == 3) {
  *(double*)arg0 = *(double*)((uint8_t*)r8 + 0x38);
} else if (code == 9) {
  FUN_001be6dc(param2, r5);
  if (!(*(uint32_t*)((uint8_t*)fp + 0xc4) & 1)) {
    if (FUN_00302988(G_001BDF68)) FUN_0018cedc(G_001BDF6C);
  }
  FUN_0018d58c(param2, G_001BDF6C, *(double*)((uint8_t*)r8 + 0x60));
  *(double*)arg0 = *(double*)((uint8_t*)r8 + 0x38);
} else if (code == 0x0d) {
  uint8_t* sl = G_001BDF70;
  uint8_t* r6 = (uint8_t*)G_001BDF74;
  void* sb = G_001BDF78;
  uint32_t r7 = *(uint32_t*)((uint8_t*)r5 + 0x28);
  void* p = 0;
  if (*sl) {
    int32_t idx = FUN_00543010(sb);
    if (idx != 0) {
      void* arr = *(void**)(r6 + 8);
      p = *(void**)((uint8_t*)arr + ((uint32_t)idx << 2));
    } else {
      p = *(void**)(r6 + 0x0c);
    }
  } else {
    p = *(void**)(r6 + 0x0c);
  }
  if ((uintptr_t)r7 == (uintptr_t)p) {
    FUN_001bf1b8(param2, r5);
    if (!(*(uint32_t*)((uint8_t*)fp + 0xc8) & 1)) {
      if (FUN_00302988(G_001BDF7C)) FUN_0018cedc(G_001BDF80);
    }
    FUN_0018d58c(param2, G_001BDF80, *(double*)((uint8_t*)r8 + 0x90));
    *(double*)arg0 = *(double*)((uint8_t*)r8 + 0x38);
  } else {
    if (*sl) {
      int32_t idx = FUN_00543010(sb);
      if (idx != 0) {
        void* arr = *(void**)(r6 + 8);
        (void)*(void**)((uint8_t*)arr + ((uint32_t)idx << 2));
      }
    }
    FUN_001bf1b8(param2, r5);
    *(double*)arg0 = *(double*)((uint8_t*)r8 + 0x38);
  }
} else {
  *(double*)arg0 = *(double*)((uint8_t*)r8 + 0x80);
}
}
