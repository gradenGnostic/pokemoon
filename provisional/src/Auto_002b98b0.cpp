// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001076a8(uint8_t*);
extern void FUN_00107730(uint8_t*);
extern void FUN_002b70b8();
extern void FUN_002b72dc();
extern void FUN_002b74ec();
extern void FUN_002b7fc4();
extern void FUN_002baf8c();
extern void FUN_002bafe8();
extern void FUN_002bb900(uintptr_t);
extern void FUN_002bccdc();
extern void FUN_002bcda0();
extern uintptr_t const DAT_002b9a10;
extern "C" void Auto_002b98b0(void* arg0) __asm__("Auto_002b98b0");
extern "C" void Auto_002b98b0(void* arg0) {
uint8_t* base = static_cast<uint8_t*>(arg0);

FUN_001076a8(base + 0x1c4);

{
    uint8_t* head = base + 0x1d4;
    uint8_t* link = *reinterpret_cast<uint8_t**>(head);
    while (link != head) {
        uint8_t* node = link - 4;
        uint8_t* vtable = *reinterpret_cast<uint8_t**>(node);
        link = *reinterpret_cast<uint8_t**>(node + 4);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(vtable + 8);
        fn(node);
    }
}

{
    uint8_t* head = base + 0x1e0;
    uint8_t* link = *reinterpret_cast<uint8_t**>(head);
    while (link != head) {
        uint8_t* node = link - 4;
        uint8_t* vtable = *reinterpret_cast<uint8_t**>(node);
        link = *reinterpret_cast<uint8_t**>(node + 4);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(vtable + 0xc);
        fn(node);
    }
}

FUN_002bb900(DAT_002b9a10);
FUN_002b70b8();
FUN_002b72dc();
FUN_002b74ec();
FUN_002b72dc();

{
    uint8_t* head = base + 0x1e0;
    uint8_t* link = *reinterpret_cast<uint8_t**>(head);
    while (link != head) {
        uint8_t* node = link - 4;
        uint8_t* vtable = *reinterpret_cast<uint8_t**>(node);
        link = *reinterpret_cast<uint8_t**>(node + 4);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(vtable + 8);
        fn(node);
    }
}

FUN_002baf8c();
FUN_002bafe8();
FUN_002b7fc4();
FUN_002bccdc();
FUN_002bcda0();

{
    uint8_t* head = base + 0x1d4;
    uint8_t* link = *reinterpret_cast<uint8_t**>(head);
    while (link != head) {
        uint8_t* node = link - 4;
        uint8_t* vtable = *reinterpret_cast<uint8_t**>(node);
        link = *reinterpret_cast<uint8_t**>(node + 4);
        void (*fn)(void*) = *reinterpret_cast<void (**)(void*)>(vtable + 0xc);
        fn(node);
    }
}

FUN_00107730(base + 0x1c4);
}
