// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0055ef94(void* arg0, void* arg1) __asm__("Auto_0055ef94");
extern "C" void Auto_0055ef94(void* arg0, void* arg1) {
if (!arg1) return;
void* r5 = arg0;
void* r4 = arg1;
uint32_t cap = 16;
uint32_t sp = 0;
void** stk = new void*[cap];
while (true) {
    if (r4 != nullptr) {
        void* child = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0xc);
        if (child != nullptr) {
            if (sp == cap) {
                uint32_t newCap = cap * 2;
                void** newStk = new void*[newCap];
                for (uint32_t i = 0; i < sp; ++i) newStk[i] = stk[i];
                delete[] stk;
                stk = newStk;
                cap = newCap;
            }
            stk[sp++] = r4;
            r4 = child;
            continue;
        }
        void* curHead = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r5) + 4);
        void* saved = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0xc) = curHead;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r5) + 4) = r4;
        r4 = saved;
    } else {
        if (sp == 0) break;
        void* node = stk[--sp];
        void* curHead = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r5) + 4);
        void* saved = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 0xc) = curHead;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r5) + 4) = node;
        r4 = saved;
    }
}
delete[] stk;
}
