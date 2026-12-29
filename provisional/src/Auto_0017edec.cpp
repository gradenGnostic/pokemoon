// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0017ef1c;
extern uint8_t* PTR_0017ef54;
extern const char STR_0017ef20[];
extern const char STR_0017ef40[];
void FUN_0017b918(void*);
void FUN_0017ad6c(void*, int32_t);
void FUN_00233de8(void*);
void FUN_00479210(void*);
void FUN_0017d6f0(void*, const void*);
void* FUN_00542d1c(void*);
void FUN_0058a81c(void*);
void FUN_0017b9dc(void*);
extern "C" void Auto_0017edec(void* arg0, void* arg1, int32_t arg2, void* arg3) __asm__("Auto_0017edec");
extern "C" void Auto_0017edec(void* arg0, void* arg1, int32_t arg2, void* arg3) {
uint8_t spbuf[128];
FUN_0017b918(spbuf);
if (arg2 != 0) {
    FUN_0017ad6c(spbuf, arg2);
}
FUN_00233de8(spbuf + 0x68);
{
    uint8_t* obj = *(uint8_t**)(void*)(PTR_0017ef1c + 0x8c);
    uint8_t** vt = *(uint8_t***)(void*)obj;
    ((void (*)(void*, void*))vt[2])(obj, spbuf + 0x68);
}
if (*(uint32_t*)(void*)(spbuf + 0x7c) != 0) {
    void* inner;
    FUN_00479210(spbuf);
    inner = *(void**)(void*)(spbuf + 4);
    spbuf[0x65] = 0;
    FUN_0017d6f0(inner, STR_0017ef20);
} else {
    void* inner;
    FUN_00479210(spbuf);
    inner = *(void**)(void*)(spbuf + 4);
    spbuf[0x65] = 0;
    FUN_0017d6f0(inner, STR_0017ef40);
}
{
    uint16_t val;
    if (PTR_0017ef1c[6] != 0) {
        void* t = FUN_00542d1c(*(void**)(void*)(PTR_0017ef1c + 0x60));
        uint32_t idx = *(uint32_t*)t;
        if (idx != 0) {
            uint8_t* p = *(uint8_t**)(void*)(PTR_0017ef54 + 8);
            val = *(uint16_t*)(void*)(p + idx * 2);
        } else {
            val = *(uint16_t*)(void*)(PTR_0017ef54 + 0x0c);
        }
    } else {
        val = *(uint16_t*)(void*)(PTR_0017ef54 + 0x0c);
    }
    FUN_00479210(spbuf);
    {
        uint8_t* inner = *(uint8_t**)(void*)(spbuf + 4);
        *(uint16_t*)(void*)(inner + 6) = (uint16_t)((uint16_t)(val << 8) | (uint16_t)(val >> 8));
        spbuf[0x65] = 0;
        {
            uint8_t* vt2 = *(uint8_t**)(void*)arg1;
            ((void (*)(void*, void*, void*, void*))*(void**)(void*)(vt2 + 0x5c))(arg0, arg1, spbuf, arg3);
        }
    }
}
FUN_0058a81c(spbuf + 0x68);
FUN_0017b9dc(spbuf);
}
