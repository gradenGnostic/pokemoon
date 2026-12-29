// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* gModelInstanceType;
extern void* gReferenceCallback;
void Traverse(void*, void*, int32_t);
extern "C" int32_t Auto_004940ac(void* arg0) __asm__("_ZNK4gfl215renderingengine10scenegraph8instance17ModelInstanceNode15GetReferenceCntEv");
extern "C" int32_t Auto_004940ac(void* arg0) {
int32_t count = 0;
void* modelType = gModelInstanceType;
void** obj = *(void***)((uint8_t*)arg0 + 8);
void* node = ((void* (*)(void*))obj[2])((uint8_t*)arg0 + 8);
while (node) {
    if (*(void**)node == modelType) {
        count += *(int32_t*)((uint8_t*)arg0 + 0x134);
        break;
    }
    node = *(void**)((uint8_t*)node + 4);
}
void* context[2];
context[0] = gReferenceCallback;
context[1] = 0;
void* children = *(void**)((uint8_t*)arg0 + 0x10);
if (children) {
    Traverse(children, context, 0x3f);
}
count += (int32_t)context[1];
return count;
}
