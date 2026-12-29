// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0058902c;
extern void* g_00589030;
extern char g_00589034[];
extern void* g_0058904c;
void FUN_00236e78(void*, void*);
void* FUN_0018de4c(void*, void*);
void FUN_00236f84(void*);
void FUN_0018daec(void*, void*);
void FUN_001794d4(void*, void*);
void FUN_0018dd80(void*);
extern "C" void Auto_00588f94(void* arg0, void* arg1) __asm__("Auto_00588f94");
extern "C" void Auto_00588f94(void* arg0, void* arg1) {
uint8_t sp[0x220];
void* ip = sp + 0x10;
void* g0 = g_0058902c;
__builtin_memcpy(sp, &g0, sizeof(void*));
__builtin_memcpy(sp + 4, &ip, sizeof(void*));
uint32_t v100 = 0x100;
__builtin_memcpy(sp + 8, &v100, sizeof(uint32_t));
__builtin_memcpy(sp + 12, &ip, sizeof(void*));
uint16_t zero16 = 0;
__builtin_memcpy(sp + 0x10, &zero16, sizeof(uint16_t));
sp[0x210] = 0;
sp[0x211] = 1;
sp[0x212] = 1;
void* r4 = arg0;
void* r5 = arg1;
void* r6 = sp;
uint8_t* obj = sp + 0x218;
FUN_00236e78(obj, g_00589030);
void* val21c;
__builtin_memcpy(&val21c, sp + 0x21c, sizeof(void*));
FUN_0018de4c(r6, val21c);
FUN_00236f84(obj);
void* t1 = FUN_0018de4c(r6, g_00589034);
void* field4c;
__builtin_memcpy(&field4c, static_cast<uint8_t*>(r5) + 0x4c, sizeof(void*));
FUN_0018daec(t1, field4c);
void* vtable = g_0058904c;
__builtin_memcpy(r4, &vtable, sizeof(void*));
void* sp4;
__builtin_memcpy(&sp4, sp + 4, sizeof(void*));
FUN_001794d4(static_cast<uint8_t*>(r4) + 4, sp4);
FUN_0018dd80(r6);
}
