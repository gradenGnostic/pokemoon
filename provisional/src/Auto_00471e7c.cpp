// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_472008(void*);
int32_t sub_465f24(void*);
void* sub_357788();
int32_t sub_4aabac(void*);
int32_t sub_4aabc0(void*,void*);
void sub_4692c8(void*);
void sub_468f0c(void*,void*);
void sub_469358(void*);
extern "C" void Auto_00471e7c(void* arg0, void* arg1, int32_t arg2, int32_t* arg3) __asm__("Auto_00471e7c");
extern "C" void Auto_00471e7c(void* arg0, void* arg1, int32_t arg2, int32_t* arg3) {
void* r8 = *reinterpret_cast<void**>(0x00472004);
void* th = arg0;
void* obj = arg1;
sub_472008(th);
if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(obj) + 9) == 0x20 && sub_465f24(obj) != 0) {
    void* node = static_cast<uint8_t*>(sub_357788()) + 8;
    int32_t c1 = sub_4aabac(node);
    int32_t c2 = 0;
    if (c1 != 0) c2 = sub_4aabc0(node, static_cast<uint8_t*>(node) + 0x208);
    if (!(c1 != 0 && c2 != 0)) {
        uint8_t local[0x254];
        *reinterpret_cast<int32_t*>(local + 4) = -1;
        *reinterpret_cast<void**>(local) = r8;
        sub_4692c8(local + 8);
        *reinterpret_cast<int32_t*>(local + 4) = 0x47;
        sub_468f0c(local + 8, obj);
        uint8_t* tb = static_cast<uint8_t*>(th);
        uint32_t count = *reinterpret_cast<uint32_t*>(tb + 0x14);
        uint32_t cap = *reinterpret_cast<uint32_t*>(tb + 0x0c);
        if (count < cap && cap != 0) {
            uint32_t idx = *reinterpret_cast<uint32_t*>(tb + 0x10);
            uint8_t* base = *reinterpret_cast<uint8_t**>(tb + 0x08);
            void* head = *reinterpret_cast<void**>(tb + 0x04);
            uint32_t checked = 0;
            uint8_t* slot = 0;
            uint32_t i = idx;
            while (checked < cap && slot == 0) {
                if (base[608 * i + 600] == 0) {
                    uint32_t nxt = i + 1;
                    if (nxt >= cap) nxt = 0;
                    *reinterpret_cast<uint32_t*>(tb + 0x10) = nxt;
                    slot = base + 608 * i;
                } else {
                    i++;
                    if (i >= cap) i = 0;
                    checked++;
                }
            }
            if (slot != 0) {
                slot[0x258] = 1;
                *reinterpret_cast<int32_t*>(slot + 0x0c) = 0x47;
                sub_468f0c(slot + 0x10, local + 8);
                *reinterpret_cast<void**>(slot + 0x04) = head;
                void* old = *reinterpret_cast<void**>(head);
                *reinterpret_cast<void**>(slot) = old;
                *reinterpret_cast<void**>(static_cast<uint8_t*>(old) + 0x04) = slot;
                *reinterpret_cast<void**>(head) = slot;
                count++;
                *reinterpret_cast<uint32_t*>(tb + 0x14) = count;
            }
        }
        *reinterpret_cast<void**>(local) = r8;
        sub_469358(local + 8);
    }
}
}
