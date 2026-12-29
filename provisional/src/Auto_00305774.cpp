// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00305774(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint8_t arg5) __asm__("_ZN3app4tool9ScrollBarC1EPN2nw3lyt4PaneES5_S5_S5_NS1_15ScrollDirectionE");
extern "C" void* Auto_00305774(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint8_t arg5) {
uint8_t* p=(uint8_t*)arg0; uint32_t vtable; __builtin_memcpy(&vtable,(void*)0x003057E0,4); __builtin_memcpy(p,&vtable,4); void* a1=arg1; uint32_t u=(uint32_t)(uintptr_t)a1; __builtin_memcpy(p+4,&u,4); void* a2=arg2; u=(uint32_t)(uintptr_t)a2; __builtin_memcpy(p+8,&u,4); float f; __builtin_memcpy(&f,(uint8_t*)arg2+0x3c,4); __builtin_memcpy(p+0xc,&f,4); uint32_t u2; __builtin_memcpy(&u2,(uint8_t*)arg2+0x40,4); __builtin_memcpy(p+0x10,&u2,4); __builtin_memcpy(p+0x14,(uint8_t*)arg3+0x1c,12); __builtin_memcpy(p+0x20,(uint8_t*)arg4+0x1c,12); p[0x30]=arg5; p[0x31]=0; float a,b,c; __builtin_memcpy(&a,p+0x18,4); __builtin_memcpy(&b,p+0x24,4); c=a-b; __builtin_memcpy(p+0x2c,&c,4); return arg0;
}
