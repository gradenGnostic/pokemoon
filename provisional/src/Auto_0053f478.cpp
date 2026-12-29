// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00245a60(void*);
extern "C" void Auto_0053f478(void* arg0) __asm__("Auto_0053f478");
extern "C" void Auto_0053f478(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* initial_obj = *reinterpret_cast<void**>(self + 8);
if (initial_obj == 0) {
    return;
}

uint8_t* lock_obj = reinterpret_cast<uint8_t*>(FUN_00245a60(initial_obj)) + 0x50;
void* lock_vt = *reinterpret_cast<void**>(lock_obj);
(*reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(lock_vt) + 8))(lock_obj);

void* owner_v = *reinterpret_cast<void**>(self + 4);
uint8_t* owner = reinterpret_cast<uint8_t*>(owner_v);
void* key_obj_v = *reinterpret_cast<void**>(self + 8);
uint8_t* key_obj = reinterpret_cast<uint8_t*>(key_obj_v);
uint16_t key = *reinterpret_cast<uint16_t*>(key_obj + 0x60);

void* header_v = *reinterpret_cast<void**>(owner + 0x14);
uint8_t* header = reinterpret_cast<uint8_t*>(header_v);
uint8_t* node = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(header + 4));
uint8_t* candidate = header;

while (node != 0) {
    uint16_t node_key = *reinterpret_cast<uint16_t*>(node + 0x10);
    if (key < node_key) {
        candidate = node;
        node = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(node + 8));
    } else {
        node = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(node + 0xc));
    }
}

void* new_obj = 0;
void* header_check_v = *reinterpret_cast<void**>(owner + 0x14);
if (candidate != reinterpret_cast<uint8_t*>(header_check_v)) {
    new_obj = *reinterpret_cast<void**>(candidate + 0x14);
    if (new_obj != 0) {
        __atomic_fetch_add(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(new_obj) + 4), 1u, __ATOMIC_RELAXED);
    }
}

void* unlock_vt = *reinterpret_cast<void**>(lock_obj);
(*reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(unlock_vt) + 0xc))(lock_obj);

if (new_obj != 0) {
    __atomic_fetch_add(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(new_obj) + 4), 1u, __ATOMIC_RELAXED);
}

void* old_field = *reinterpret_cast<void**>(self + 8);
if (old_field != 0) {
    uint8_t* old_bytes = reinterpret_cast<uint8_t*>(old_field);
    uint32_t new_count = __atomic_add_fetch(reinterpret_cast<uint32_t*>(old_bytes + 4), 0xFFFFFFFFu, __ATOMIC_RELAXED);
    if (new_count == 0) {
        if (*reinterpret_cast<uint8_t*>(old_bytes + 8) == 0) {
            *reinterpret_cast<uint8_t*>(old_bytes + 8) = 1;
            void* old_vt = *reinterpret_cast<void**>(old_bytes);
            (*reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(old_vt) + 4))(old_bytes);
        }
    }
}

*reinterpret_cast<void**>(self + 8) = new_obj;

if (new_obj != 0) {
    uint8_t* new_bytes = reinterpret_cast<uint8_t*>(new_obj);
    uint32_t final_count = __atomic_add_fetch(reinterpret_cast<uint32_t*>(new_bytes + 4), 0xFFFFFFFFu, __ATOMIC_RELAXED);
    if (final_count == 0) {
        if (*reinterpret_cast<uint8_t*>(new_bytes + 8) == 0) {
            *reinterpret_cast<uint8_t*>(new_bytes + 8) = 1;
            void* new_vt = *reinterpret_cast<void**>(new_bytes);
            (*reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(new_vt) + 4))(new_bytes);
        }
    }
}
}
