// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002f5b38(void* arg0, int32_t arg1) __asm__("Auto_002f5b38");
extern "C" void* Auto_002f5b38(void* arg0, int32_t arg1) {
void* head=(uint8_t*)arg0+0x13c; void* cur=*(void**)head; if(cur==head) return 0; while(1){ void* cand=(uint8_t*)cur-0x1c; if(*(int32_t*)((uint8_t*)cand+4)==arg1) return cand; cur=*(void**)cur; if(cur==head) break; } return 0;
}
