// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001ed92c(int32_t* arg0, int32_t* arg1) __asm__("Auto_001ed92c");
extern "C" uint32_t Auto_001ed92c(int32_t* arg0, int32_t* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* obj = reinterpret_cast<uint8_t*>(arg1);
uint8_t* sentinel = *reinterpret_cast<uint8_t**>(self + 0x30);
uint8_t* node = *reinterpret_cast<uint8_t**>(sentinel);
while (node != sentinel && *reinterpret_cast<uint8_t**>(node + 8) != obj) {
    node = *reinterpret_cast<uint8_t**>(node);
}
if (node == sentinel) {
    return 0;
}
uint8_t* next = *reinterpret_cast<uint8_t**>(node);
uint8_t* prev = *reinterpret_cast<uint8_t**>(node + 4);
*reinterpret_cast<uint8_t**>(prev) = next;
*reinterpret_cast<uint8_t**>(next + 4) = prev;
int32_t* count = reinterpret_cast<int32_t*>(self + 0x34);
*count = *count - 1;
uint8_t* free_head = *reinterpret_cast<uint8_t**>(self + 0x24);
*reinterpret_cast<uint8_t**>(node) = free_head;
*reinterpret_cast<uint8_t**>(self + 0x24) = node;
int32_t* refcount = reinterpret_cast<int32_t*>(obj + 4);
int32_t previous = __atomic_fetch_sub(refcount, 1, __ATOMIC_ACQ_REL);
if (previous == 1) {
    if (*(obj + 8) == 0) {
        *(obj + 8) = 1;
        void** vtable = *reinterpret_cast<void***>(obj);
        void (*release)(void*) = reinterpret_cast<void (*)(void*)>(vtable[1]);
        release(obj);
    }
}
return 1;
}
