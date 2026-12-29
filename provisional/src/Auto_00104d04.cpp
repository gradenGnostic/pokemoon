// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void fn_0x00104b78(uint32_t, uint32_t);
extern "C" void fn_0x00104da4();
extern "C" void fn_0x00104d90();
extern "C" void fn_0x00104d28();
extern "C" uint32_t fn_0x00107504();
extern "C" void fn_0x001055ec(uint32_t);
extern "C" void Auto_00104d04(uint32_t arg0, uint32_t arg1) __asm__("Auto_00104d04");
extern "C" void Auto_00104d04(uint32_t arg0, uint32_t arg1) {
fn_0x00104b78(arg0, arg1);
fn_0x00104da4();
fn_0x00104d90();
fn_0x00104d28();
uint32_t r0 = fn_0x00107504();
fn_0x001055ec(r0);
}
