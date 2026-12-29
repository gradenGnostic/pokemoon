// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_00461030(void*);
extern void fn_002E7720(void*, uint32_t, uint32_t);
extern void fn_002E7BA8(void*, uint32_t, uint32_t, uint32_t, void*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_0030F62C(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t lbl_0045B010;
extern "C" void* Auto_0045af28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPN3app4util4HeapEPNS3_19AppRenderingManagerEPv");
extern "C" void* Auto_0045af28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
fn_00461030(arg0);
*(uint32_t*)((uint8_t*)arg0 + 0x00) = lbl_0045B010;
*(uint32_t*)((uint8_t*)arg0 + 0xA4) = arg2;
*(uint32_t*)((uint8_t*)arg0 + 0xA8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0xA0) = arg1;
*(uint32_t*)((uint8_t*)arg0 + 0xAC) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x74) = 0x00010000u;
fn_002E7720(arg0, arg1, 0);
*(uint32_t*)((uint8_t*)arg0 + 0x84) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x88) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x8C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x90) = 0x45u;
*(uint32_t*)((uint8_t*)arg0 + 0x94) = 1;
*((uint8_t*)arg0 + 0x9C) = 1;
*((uint8_t*)arg0 + 0x9D) = 0;
*((uint8_t*)arg0 + 0x9E) = 1;
*(uint32_t*)((uint8_t*)arg0 + 0x80) = arg3;
*(uint32_t*)((uint8_t*)arg0 + 0x98) = arg3;
fn_002E7BA8(arg0, arg1, 0, 1, (void*)((uint8_t*)arg0 + 0x80), 1, (void*)((uint8_t*)arg0 + 0x8C), 1, 0x4Fu, 0, 0, 8);
fn_0030F62C(*(void**)((uint8_t*)arg0 + 0x60), 0, 0, 1, 1);
return arg0;
}
