// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_002389c4(void*);
void* fn_00232050(void);
void fn_00242d9c(void*, uint16_t, uint32_t);
int32_t fn_0024310c(void*, void*);
void fn_00242d80(void*, uint32_t);
void fn_002343fc(void*, void*, uint32_t);
void* fn_001a0ecc(void*, void*, void*);
void fn_00238b34(void*);
uint32_t fn_004843bc(void*, uint32_t);
extern uint8_t* g_0022b50c;
extern void* g_0022b50c_value;
extern "C" uint32_t Auto_0022b43c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0022b43c");
extern "C" uint32_t Auto_0022b43c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t local[0x44];
void* t;
void* r6;
void** vtbl;
uint16_t fld;
uint32_t startVal;
uint32_t endVal;
uint32_t diff;
uint8_t* q;
uint8_t* endPtr;
uint8_t flag;
uint32_t chk;
void* res;

fn_002389c4(local);
t = fn_00232050();
if (t) r6 = (void*)((uint8_t*)*(void**)((uint8_t*)t + 0xc) + 0x50);
else r6 = (void*)(uintptr_t)0x50;
vtbl = (void**)*(void**)r6;
((void (*)(void*))vtbl[2])(r6);

fld = *(uint16_t*)((uint8_t*)arg0 + 0x20);
fn_00242d9c(local, fld, 1);
if (!fn_0024310c(local, arg1)) {
    ((void (*)(void*))vtbl[3])(r6);
    fn_00238b34(local);
    return 0;
}

fn_00242d80(local, 0x34);
fn_002343fc(local, arg2, 4);
startVal = ((uint32_t*)arg3)[0];
endVal = ((uint32_t*)arg3)[1];
diff = endVal - startVal;
*(uint32_t*)(local + 0x40) = diff;
fn_002343fc(local, local + 0x40, 4);

q = (uint8_t*)(uintptr_t)startVal;
endPtr = (uint8_t*)(uintptr_t)endVal;
while (q != endPtr) {
    fn_002343fc(local, q, 1);
    ++q;
}

*(void**)(g_0022b50c + 0xcc) = g_0022b50c_value;
flag = *(uint8_t*)((uint8_t*)arg0 + 0x34);
chk = 0;
if (flag) chk = fn_004843bc(arg0, 0x10);

if (flag && chk) {
    ((void (*)(void*))vtbl[3])(r6);
    res = fn_001a0ecc(arg0, arg1, local);
    fn_00238b34(local);
    return (uint32_t)(uintptr_t)res;
}

res = fn_001a0ecc(arg0, arg1, local);
((void (*)(void*))vtbl[3])(r6);
fn_00238b34(local);
return (uint32_t)(uintptr_t)res;
}
