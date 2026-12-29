// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00587248(void* arg0, void* arg1) __asm__("Auto_00587248");
extern "C" void Auto_00587248(void* arg0, void* arg1) {
uint8_t* node = (uint8_t*)arg1 + 0x14;
void* head = *(void**)(node + 8);
if (head == nullptr || head == (void*)node) {
void* obj1 = *(void**)(node + 4);
if (obj1 != nullptr) {
void** v1 = *(void***)obj1;
((void(*)(void*))v1[0])(obj1);
void* obj0 = *(void**)(node + 0);
void* obj1b = *(void**)(node + 4);
void** v0 = *(void***)obj0;
((void(*)(void*, void*))v0[1])(obj0, obj1b);
}
} else {
void* prev = *(void**)(node + 12);
*(void**)((uint8_t*)head + 12) = prev;
*(void**)((uint8_t*)prev + 8) = head;
*(void**)(node + 8) = nullptr;
*(void**)(node + 12) = nullptr;
}
*(void**)(node + 4) = nullptr;
void* target = *(void**)((uint8_t*)arg0 + 0x24);
void** vt = *(void***)target;
((void(*)(void*, void*))vt[1])(target, arg1);
}
