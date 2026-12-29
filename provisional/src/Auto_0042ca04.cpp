// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0042cc68;
extern uint8_t g_0042cc6c[];
void fn_002fe954(void*, uint32_t);
void* fn_00340f18(void*);
void* fn_00105500(uint32_t, void*);
void* fn_0042a734(void*, void*);
void fn_0042a5a8(void*, void*);
void* fn_002e87c4(void*);
void fn_002e87a8(void*, void*);
uintptr_t fn_001048b4(void);
extern "C" uint32_t Auto_0042ca04(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_0042ca04");
extern "C" uint32_t Auto_0042ca04(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 8) = (uint32_t)arg2;
*(uint32_t*)(self + 0x0C) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x00) = g_0042cc68;
*(uint32_t*)(self + 0x04) = (uint32_t)(uintptr_t)arg3;
fn_002fe954(self + 0x18, 0x1000);
*(uint32_t*)(g_0042cc6c + (uintptr_t)self) = 0;
fn_002fe954(self + 0x101C, 0x80);
uint8_t* p = (uint8_t*)fn_00340f18(self + 0x109C);
uint8_t* base = p - 0x109C;
*(uint32_t*)(base + 0x10A0) = 0;
*(uint32_t*)(base + 0x10A8) = 0xFFFFFFFFu;
*(uint32_t*)(base + 0x10A4) = 0;
*(uint8_t*)(base + 0x10AC) = 0x12;
*(uint8_t*)(base + 0x10AD) = 0x12;
*(uint8_t*)(base + 0x10AE) = 0;
*(uint8_t*)(base + 0x10AF) = 0;
*(uint32_t*)(base + 0x10B0) = 0;
*(uint16_t*)(base + 0x10B4) = 0;
*(uint16_t*)(base + 0x10B6) = 0;
*(uint32_t*)(base + 0x10B8) = 0;
*(uint32_t*)(base + 0x10BC) = 0;
*(uint8_t*)(base + 0x10C0) = 6;
void* o = fn_00105500(0x58, arg3);
if (o != 0) { o = fn_0042a734(o, arg3); }
*(void**)(base + 0x0C) = o;
fn_0042a5a8(o, arg3);
void* o2 = fn_00105500(0x38, arg3);
if (o2 != 0) { o2 = fn_002e87c4(o2); }
*(void**)(base + 0x10) = o2;
fn_002e87a8(o2, arg3);
return fn_001048b4();
}
