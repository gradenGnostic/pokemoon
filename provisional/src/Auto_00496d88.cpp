// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void LockMutex(void*);
void UnlockMutex(void*);
extern "C" void* Auto_00496d88(void* arg0, int32_t arg1) __asm__("_ZNK4gfl22fs16AsyncFileManager10GetArcFileEj");
extern "C" void* Auto_00496d88(void* arg0, int32_t arg1) {
void* mutex = *(void**)((uint8_t*)arg0 + 0x3c);
LockMutex(mutex);
void* result = 0;
void* container = *(void**)((uint8_t*)arg0 + 0x24);
void* node = *(void**)((uint8_t*)container + 4);
while (node) {
    void** vtable = *(void***)node;
    int32_t kind = ((int32_t (*)(void*))vtable[2])(node);
    if (kind == 2) {
        void* arcFile = *(void**)((uint8_t*)node + 0x10);
        if (*(int32_t*)((uint8_t*)arcFile + 8) == arg1) {
            result = arcFile;
            break;
        }
    }
    node = *(void**)((uint8_t*)node + 8);
}
UnlockMutex(mutex);
return result;
}
