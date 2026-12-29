// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00287f60(void*, void*);
void sub_0029e33c(void*);
void sub_002a5b6c(void*);
extern "C" void* Auto_0029ea98(void* arg0) __asm__("Auto_0029ea98");
extern "C" void* Auto_0029ea98(void* arg0) {
while (*(void**)arg0) {
void* node = *(void**)((uint8_t*)arg0 + 4);
sub_00287f60(arg0, node);
if (node) {
if (*(void**)((uint8_t*)node + 0x98)) sub_0029e33c((uint8_t*)node + 0x88);
sub_002a5b6c(node);
}
}
return arg0;
}
