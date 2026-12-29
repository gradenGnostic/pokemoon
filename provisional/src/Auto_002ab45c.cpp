// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f9c(void*, void*, void*);
void FUN_002ab37c(void*, void*);
extern "C" uint32_t Auto_002ab45c(void* arg0, void* arg1) __asm__("Auto_002ab45c");
extern "C" uint32_t Auto_002ab45c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
int32_t priority = (int32_t)*(uint8_t*)(other + 0x9d) + *(int32_t*)(other + 0x50);
if (priority < 0) priority = 0;
else if (priority > 127) priority = 127;
int32_t size = *(int32_t*)(self + 0x30);
if (size == 0) return 0;
while (1) {
    int32_t head = *(int32_t*)self;
    if (size > head) break;
    void* rawNode = *(void**)(self + 0x10);
    if ((uintptr_t)rawNode == 0x108u) return 0;
    uint8_t* node = (uint8_t*)((uintptr_t)rawNode - 0x108u);
    uint8_t flag = *(uint8_t*)(self + 0x58);
    int32_t nodePriority = (int32_t)*(uint8_t*)(node + 0x9d) + *(int32_t*)(node + 0x50);
    if (nodePriority < 0) nodePriority = 0;
    else if (nodePriority > 127) nodePriority = 127;
    int process = 0;
    if (flag != 0) {
        if (priority > nodePriority) process = 1;
        else return 0;
    } else {
        if (priority >= nodePriority) process = 1;
        else return 0;
    }
    if (process) {
        void** vt = *(void***)node;
        ((void(*)(void*))vt[4])(node);
    }
}
FUN_00287f9c(self, (void*)(self + 4), (void*)(other + 0x100));
FUN_002ab37c(self, other);
*(void**)(other + 0x10) = (void*)self;
return 1;
}
