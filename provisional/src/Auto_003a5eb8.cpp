// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_105500(uint32_t, int32_t*);
extern void sub_10F95C(void*);
extern void sub_10F964(void*);
extern void sub_10F96C(void*);
extern void sub_10F974(void*);
extern void sub_10F97C(void*);
extern void sub_10F984(void*);
extern void sub_10F98C(void*);
extern void sub_10F994(void*);
extern "C" void Auto_003a5eb8(void* arg0, int32_t* arg1) __asm__("_ZN5Field9MoveModel25FieldActionCommandManager10InitializeEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_003a5eb8(void* arg0, int32_t* arg1) {
uint8_t* p = sub_105500(8u, arg1);
if (p != nullptr) {
    *reinterpret_cast<void**>(p) = *reinterpret_cast<void* const*>(static_cast<uintptr_t>(0x003A5FD0u));
    *reinterpret_cast<uint32_t*>(p + 4u) = 0u;
}
uint8_t* base = *reinterpret_cast<uint8_t* const*>(static_cast<uintptr_t>(0x003A5FD4u));
*reinterpret_cast<uint32_t*>(base + 0x24u) = 0u;
*reinterpret_cast<uint8_t**>(base) = p;
p = sub_105500(0x30u, arg1);
if (p != nullptr) {
    sub_10F95C(p);
}
*reinterpret_cast<uint8_t**>(base + 0x14u) = p;
p = sub_105500(0x50u, arg1);
if (p != nullptr) {
    sub_10F964(p);
}
*reinterpret_cast<uint8_t**>(base + 0x04u) = p;
p = sub_105500(0x20u, arg1);
if (p != nullptr) {
    sub_10F96C(p);
}
*reinterpret_cast<uint8_t**>(base + 0x08u) = p;
p = sub_105500(0x70u, arg1);
if (p != nullptr) {
    sub_10F974(p);
}
*reinterpret_cast<uint8_t**>(base + 0x0Cu) = p;
p = sub_105500(0x20u, arg1);
if (p != nullptr) {
    sub_10F97C(p);
}
*reinterpret_cast<uint8_t**>(base + 0x10u) = p;
p = sub_105500(0x30u, arg1);
if (p != nullptr) {
    sub_10F984(p);
}
*reinterpret_cast<uint8_t**>(base + 0x18u) = p;
p = sub_105500(0x20u, arg1);
if (p != nullptr) {
    sub_10F98C(p);
}
*reinterpret_cast<uint8_t**>(base + 0x1Cu) = p;
p = sub_105500(0x20u, arg1);
if (p != nullptr) {
    sub_10F994(p);
}
*reinterpret_cast<uint8_t**>(base + 0x20u) = p;
}
