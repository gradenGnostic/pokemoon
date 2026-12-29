// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003E5218;
void* FUN_0035bd3c(void* arg0);
void FUN_0030181c(void* arg0);
void FUN_00358090(void* arg0);
extern "C" void Auto_003e5150() __asm__("Auto_003e5150");
extern "C" void Auto_003e5150() {
void** b = (void**)PTR_003E5218;
void* v;
if (b[0] != 0) { v = FUN_0035bd3c(b[0]); FUN_0030181c(v); }
if (b[1] != 0) { v = FUN_0035bd3c(b[1]); FUN_0030181c(v); }
if (b[2] != 0) { FUN_00358090(b[2]); b[2] = 0; }
if (b[3] != 0) { FUN_00358090(b[3]); b[3] = 0; }
if (b[4] != 0) { v = FUN_0035bd3c(b[4]); FUN_0030181c(v); }
if (b[5] != 0) { v = FUN_0035bd3c(b[5]); FUN_0030181c(v); }
if (b[6] != 0) { FUN_00358090(b[6]); b[6] = 0; }
if (b[7] != 0) { FUN_00358090(b[7]); b[7] = 0; }
}
