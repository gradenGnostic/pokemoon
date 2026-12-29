// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x2fe954(void*, uint32_t);
extern "C" void* Auto_003d5dbc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE");
extern "C" void* Auto_003d5dbc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = 0;
*(uint32_t*)(self + 0x04) = 0;
*(uint32_t*)(self + 0x08) = (uint32_t)arg1;
*(uint32_t*)(self + 0x0c) = (uint32_t)arg2;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
f_0x2fe954(self + 0x1c, 0);
*(uint32_t*)(self + 0x7f4) = 0;
*(uint32_t*)(self + 0x7f8) = 0;
*(uint32_t*)(self + 0x7fc) = 0;
*(uint32_t*)(self + 0x800) = 0;
*(uint32_t*)(self + 0x804) = 0;
*(uint32_t*)(self + 0x808) = 0;
*(uint32_t*)(self + 0x80c) = 0;
*(uint32_t*)(self + 0x810) = 0;
*(uint32_t*)(self + 0x814) = 0;
*(uint32_t*)(self + 0x818) = 0;
*(uint32_t*)(self + 0x81c) = 0;
*(uint32_t*)(self + 0x820) = 0;
*(uint8_t*)(self + 0x824) = 0;
*(uint8_t*)(self + 0x825) = 0;
return (void*)self;
}
