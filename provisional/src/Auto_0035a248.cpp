// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035a248(void* arg0, const void* arg1, uint32_t arg2) __asm__("Auto_0035a248");
extern "C" void Auto_0035a248(void* arg0, const void* arg1, uint32_t arg2) {
typedef void (*VFn0C)(void*, uint32_t);
typedef void* (*VFn08)(void*, uint32_t, uint32_t);
typedef void (*VFn10)(void*, void*, const void*, uint32_t);
typedef void (*VFn14)(void*, void*, uint32_t, uint32_t);
uint8_t* self = (uint8_t*)arg0;
uint8_t* sub = self + 4;
if (*(uint32_t*)sub != 0u) {
    uintptr_t vt = *(uintptr_t*)self;
    ((VFn0C)*(uintptr_t*)(vt + 0x0Cu))(self, *(uint32_t*)sub);
    *(uint32_t*)sub = 0u;
    *(uint32_t*)(self + 0x84u) = 0u;
}
{
    uintptr_t vt = *(uintptr_t*)self;
    ((VFn14)*(uintptr_t*)(vt + 0x14u))(self, sub, 0u, 0x78u);
}
*(uint16_t*)(self + 0x8Au) = 0u;
*(uint16_t*)(self + 0x88u) = 0u;
uint32_t size = *(const uint32_t*)((const uint8_t*)arg1 + 0x18u);
uint8_t* buf;
{
    uintptr_t vt = *(uintptr_t*)self;
    buf = (uint8_t*)((VFn08)*(uintptr_t*)(vt + 0x08u))(self, size, 0u);
}
{
    uintptr_t vt = *(uintptr_t*)self;
    ((VFn14)*(uintptr_t*)(vt + 0x14u))(self, buf + arg2, 0u, size - arg2);
}
{
    uintptr_t vt = *(uintptr_t*)self;
    ((VFn10)*(uintptr_t*)(vt + 0x10u))(self, buf, arg1, arg2);
}
((void (*)(void*, void*))(uintptr_t)0x0051AAFCU)(sub, buf);
((void (*)(void*))(uintptr_t)0x005181A8U)(sub);
((void (*)(void*))(uintptr_t)0x0051AEBCU)(sub);
((void (*)(void*))(uintptr_t)0x0051AA58U)(sub);
((void (*)(void*, uint32_t, uint32_t))(uintptr_t)0x0051AFB4U)(sub, *(const uint32_t*)(uintptr_t)0x0035A35CU, 0xFFFFFFFFu);
*(uint32_t*)(self + 0x7Cu) = (uint32_t)(uintptr_t)arg1;
*(uint32_t*)(self + 0x80u) = arg2;
}
