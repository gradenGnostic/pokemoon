// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_003c5900(uint32_t arg0);
extern "C" uint32_t Auto_00521640(void* arg0) __asm__("mwmomoflexDemuxerReadPacket");
extern "C" uint32_t Auto_00521640(void* arg0) {
if (arg0 == 0) return 1u;
uint32_t code = f_003c5900(*(uint32_t*)((uint8_t*)arg0 + 4));
if (code == 0x46u) return 0xCu;
if (code > 0x46u) {
  if (code >= 0x4Cu) return 4u;
  uint32_t idx = code - 0x47u;
  if (idx == 0u) return 0xEu;
  if (idx == 1u) return 1u;
  if (idx == 2u) return 6u;
  return 4u;
}
if (code == 0x41u) return 4u;
if (code > 0x41u) {
  if (code == 0x42u) return 5u;
  if (code == 0x43u) return 6u;
  if (code == 0x44u) return 9u;
  if (code == 0x45u) return 6u;
  return 4u;
}
if (code == 0x02u) return 0x10u;
if (code > 0x02u) {
  if (code == 0x03u) return 0x11u;
  if (code == 0x40u) return 1u;
  return 4u;
}
if (code == 0x00u) return 0u;
if (code == 0x01u) return 3u;
return 4u;
}
