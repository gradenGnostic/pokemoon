// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_0015E3B8;
extern uint8_t* DAT_0015E3BC;
extern "C" void Auto_0015e340() __asm__("Auto_0015e340");
extern "C" void Auto_0015e340() {
uint32_t l_mask = *DAT_0015E3B8;
if (l_mask != 0u) {
    uint8_t* l_base = DAT_0015E3BC;
    uint32_t l_i = 0u;
    do {
        uint8_t* l_entry = l_base + (l_i * 16u);
        void* l_obj = *(void**)(l_entry + 0x0C);
        if (l_obj != 0) {
            void (**l_vtbl)(void*) = *(void (***)(void*))l_obj;
            l_vtbl[1](l_obj);
            if ((l_mask & 1u) == 0u) {
                /* no-op block observed in assembly */
            }
        }
        *(uint16_t*)(l_entry + 0x08) = (uint16_t)0;
        *(uint32_t*)(l_entry + 0x00) = 0u;
        *(uint32_t*)(l_entry + 0x04) = 0u;
        l_mask >>= 1;
        l_i++;
        *(uint32_t*)(l_entry + 0x0C) = 0u;
    } while (l_mask != 0u);
}
}
