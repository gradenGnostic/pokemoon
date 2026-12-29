// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x30fd1c(void*, void*, void*);
void fn_0x31081c(void*, void*);
extern "C" void Auto_002e7b30(void* arg0, void* arg1, void* arg2, void* arg3, float arg4, float arg5, float arg6, float arg7, void* arg8, void* arg9, float arg10, float arg11) __asm__("_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii");
extern "C" void Auto_002e7b30(void* arg0, void* arg1, void* arg2, void* arg3, float arg4, float arg5, float arg6, float arg7, void* arg8, void* arg9, float arg10, float arg11) {
void* self = arg0;
void** vt = *(void***)self;
reinterpret_cast<void(*)(void*, void*, void*, void*, float, float, float, float, float, float)>(*(void**)((uint8_t*)vt + 0x4c))(self, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg10, arg11);
void* field = *(void**)((uint8_t*)self + 0x60);
fn_0x30fd1c(field, arg8, arg9);
field = *(void**)((uint8_t*)self + 0x60);
void* field2 = *(void**)((uint8_t*)self + 0x58);
fn_0x31081c(field, field2);
*(uint8_t*)((uint8_t*)self + 0x6b) = 0;
}
