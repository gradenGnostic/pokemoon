// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002389c4(void*);
void* sub_00245a60(void);
void sub_00242d9c(void*, uint16_t, uint32_t);
int32_t sub_0024310c(void*, void*);
void sub_00242d80(void*, uint32_t);
void sub_002343fc(void*, const uint8_t*, uint32_t);
int32_t sub_004843bc(void*, uint32_t);
uint32_t sub_001a0ecc(void*, void*, void*);
void sub_00238b34(void*);
extern void* DAT_0021a360;
extern void* DAT_0021a364;
extern "C" uint32_t Auto_0021a200(int32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_0021a200");
extern "C" uint32_t Auto_0021a200(int32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) {
uint8_t local[64];
sub_002389c4(local);
void* obj = (uint8_t*)sub_00245a60() + 0x50;
void** vt = *(void***)obj;
((void(*)(void*))vt[2])(obj);
uint16_t h = *(uint16_t*)((uint8_t*)(uintptr_t)arg0 + 0x20);
sub_00242d9c(local, h, 1);
int32_t found = sub_0024310c(local, (void*)arg1);
if (found == 0) {
vt = *(void***)obj;
((void(*)(void*))vt[3])(obj);
sub_00238b34(local);
return 0;
}
sub_00242d80(local, 5);
sub_002343fc(local, (const uint8_t*)arg2, 4);
sub_002343fc(local, (const uint8_t*)arg3, 4);
sub_002343fc(local, (const uint8_t*)arg4, 4);
*(void**)((uint8_t*)DAT_0021a364 + 0x10) = DAT_0021a360;
uint8_t b = *(uint8_t*)((uint8_t*)(uintptr_t)arg0 + 0x34);
if (b != 0) {
int32_t ok = sub_004843bc((void*)(uintptr_t)arg0, 0x10);
if (ok != 0) {
vt = *(void***)obj;
((void(*)(void*))vt[3])(obj);
uint32_t ret = sub_001a0ecc((void*)(uintptr_t)arg0, (void*)arg1, local);
sub_00238b34(local);
return ret;
}
}
uint32_t ret = sub_001a0ecc((void*)(uintptr_t)arg0, (void*)arg1, local);
vt = *(void***)obj;
((void(*)(void*))vt[3])(obj);
sub_00238b34(local);
return ret;
}
