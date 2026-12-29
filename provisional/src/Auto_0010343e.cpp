// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x301f98(void*, void*, int32_t, void*);
void* FUN_0x301888(uint32_t);
void* FUN_0x2fec20(void*, void*, uint32_t);
int32_t FUN_0x102848(void*, void*);
void FUN_0x301fd0(void*);
void FUN_0x357cd8(void*);
extern "C" int32_t Auto_0010343e(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_0010343e");
extern "C" int32_t Auto_0010343e(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
uint8_t stackbuf[0x20c];
FUN_0x301f98(stackbuf + 0x200, *(void**)((uint8_t*)arg0 + 0x14), 1, arg3);
uint8_t* src1 = (uint8_t*)arg1;
uint8_t* src2 = (uint8_t*)arg3;
uint32_t len1 = (uint8_t*)arg2 - src1;
uint32_t len2 = (uint8_t*)arg4 - src2;
uint32_t total = len1 + len2;
uint8_t* buffer;
if (total + 2 < 0x200) buffer = stackbuf;
else buffer = (uint8_t*)FUN_0x301888(total + 2);
FUN_0x2fec20(buffer, src1, len1);
buffer[len1] = 0;
FUN_0x2fec20(buffer + len1 + 1, src2, len2);
buffer[total + 1] = 0;
int32_t cmp = FUN_0x102848(buffer, buffer + len1 + 1);
FUN_0x301fd0(stackbuf + 0x200);
if (buffer != stackbuf) FUN_0x357cd8(buffer);
if (cmp == 0) return 0;
if (cmp > 0) return 1;
return -1;
}
