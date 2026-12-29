// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035eb28(void*);
void FUN_004a82f0(void*, void*);
void FUN_0035ea7c(void*, int32_t);
void FUN_0035e864(void*, int32_t);
int64_t FUN_0049bce0(void*);
int32_t FUN_0049bc80(void*);
void FUN_00443890(void*, void*);
extern "C" int32_t Auto_00396378(void* arg0, void* arg1, int32_t* arg2, uint32_t* arg3) __asm__("Auto_00396378");
extern "C" int32_t Auto_00396378(void* arg0, void* arg1, int32_t* arg2, uint32_t* arg3) {
uint8_t local[20];
void* target;
int64_t start64;
int64_t end64;
int64_t diff;
int64_t quot;
int32_t startSub;
int32_t endSub;
int32_t subDiff;
void** vtbl;

FUN_0035eb28((void*)local);
FUN_004a82f0(arg0, (void*)local);
vtbl = *(void***)arg1;
target = ((void* (*)(void*))vtbl[7])(arg1);
FUN_0035ea7c((void*)local, 0);
FUN_0035e864((void*)local, 0);

start64 = FUN_0049bce0((void*)local);
startSub = FUN_0049bc80((void*)local);
end64 = FUN_0049bce0(target);
endSub = FUN_0049bc80(target);

subDiff = endSub - startSub;
*arg2 = 0;
*arg3 = 0;

if (end64 < start64) {
    FUN_00443890(arg0, target);
    return 0;
}

diff = end64 - start64;
quot = diff / 60;
if (quot > (int64_t)0x7FFFFFFF) {
    quot = (int64_t)0x7FFFFFFF;
}

FUN_00443890(arg0, target);
if (quot > 0) {
    *arg3 = (uint32_t)quot;
    if (subDiff > 0) {
        *arg2 = subDiff;
    }
}
return 1;
}
