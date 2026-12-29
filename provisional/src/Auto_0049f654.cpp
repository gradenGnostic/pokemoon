// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0049f314(void* arg0, void* arg1);
void* FUN_0039fc14(void* arg0, uint32_t arg1);
uint32_t* FUN_004a5674(void* arg0);
extern "C" uint32_t Auto_0049f654(void* arg0, void* arg1) __asm__("Auto_0049f654");
extern "C" uint32_t Auto_0049f654(void* arg0, void* arg1) {
uint8_t* l_buf;
uint32_t l_i;
uint32_t* l_src;
FUN_0049f314(arg0, arg1);
l_buf = (uint8_t*)FUN_0039fc14(arg1, 0x200);
l_i = 0;
do {
    l_src = (uint32_t*)FUN_004a5674(*(void**)(*(uint8_t**)((uint8_t*)arg1 + 0) + 0xf8));
    *(uint32_t*)(l_buf + l_i * 16 + 0) = l_src[0];
    *(uint32_t*)(l_buf + l_i * 16 + 4) = l_src[1];
    *(uint32_t*)(l_buf + l_i * 16 + 8) = l_src[2];
    *(uint32_t*)(l_buf + l_i * 16 + 12) = l_src[3];
    l_i = l_i + 1;
} while (l_i < 0x20);
*(uint32_t*)((uint8_t*)arg1 + 4) = 0xf;
return 0xf;
}
