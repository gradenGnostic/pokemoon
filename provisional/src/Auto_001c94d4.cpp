// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c94d4(void* arg0) __asm__("Auto_001c94d4");
extern "C" void Auto_001c94d4(void* arg0) {
void* head = *(void**)((uint8_t*)arg0 + 0x14);
void* g = *(void**)(0x001C9564);
void* ip = *(void**)((uint8_t*)g + 0x64);
void* node = *(void**)head;
if (node != head) {
do {
void* p = *(void**)((uint8_t*)ip + 0x150);
uint32_t c = *(uint32_t*)((uint8_t*)p + 4);
c += 2;
*(uint32_t*)((uint8_t*)p + 4) = c;
p = *(void**)((uint8_t*)ip + 0x150);
c += 2;
*(uint32_t*)((uint8_t*)p + 4) = c;
void* q = *(void**)((uint8_t*)node + 0x24);
void* r = *(void**)q;
while (r != q) r = *(void**)r;
p = *(void**)((uint8_t*)ip + 0x150);
c = *(uint32_t*)((uint8_t*)p + 4);
if (c > 2) c -= 2; else c = 0;
*(uint32_t*)((uint8_t*)p + 4) = c;
p = *(void**)((uint8_t*)ip + 0x150);
c = *(uint32_t*)((uint8_t*)p + 4);
if (c > 2) c -= 2; else c = 0;
*(uint32_t*)((uint8_t*)p + 4) = c;
node = *(void**)node;
} while (node != head);
}
}
