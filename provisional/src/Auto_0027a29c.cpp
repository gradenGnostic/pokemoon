// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_001076a8(uint8_t*);
extern void fn_00107730(uint8_t*);
extern uint8_t g_0027A368[];
extern uint8_t g_0027A36C[];
extern "C" void Auto_0027a29c(uint8_t* arg0) __asm__("Auto_0027a29c");
extern "C" void Auto_0027a29c(uint8_t* arg0) {
uint8_t *lock = g_0027A368;
fn_001076a8(lock);
if ((*(uint32_t*)(arg0 + 0) == 0) && (*(uint32_t*)(arg0 + 4) == 0)) {
  uint8_t *base = g_0027A36C;
  uint8_t *cur = *(uint8_t**)(base + 4);
  if (cur != arg0) {
    if (cur == 0) {
      *(uint8_t**)(base + 4) = arg0;
      *(uint8_t**)(base + 8) = arg0;
      *(uint32_t*)(arg0 + 0) = 0;
    } else {
      uint32_t key = *(uint32_t*)(arg0 + 0x10);
      for (;;) {
        uint32_t curKey = *(uint32_t*)(cur + 0x10);
        if ((int32_t)curKey > (int32_t)key) {
          uint8_t *next = *(uint8_t**)(cur + 0);
          *(uint8_t**)(arg0 + 4) = cur;
          *(uint8_t**)(arg0 + 0) = next;
          if (next == 0) {
            *(uint8_t**)(base + 4) = arg0;
          } else {
            *(uint8_t**)(next + 4) = arg0;
          }
          *(uint8_t**)(cur + 0) = arg0;
          fn_00107730(lock);
          return;
        }
        uint8_t *prev = *(uint8_t**)(cur + 4);
        if (prev == 0) {
          uint8_t *tail = *(uint8_t**)(base + 8);
          *(uint8_t**)(tail + 4) = arg0;
          *(uint8_t**)(arg0 + 0) = tail;
          *(uint32_t*)(arg0 + 4) = 0;
          *(uint8_t**)(base + 8) = arg0;
          fn_00107730(lock);
          return;
        }
        cur = prev;
      }
    }
  }
}
fn_00107730(lock);
return;
}
