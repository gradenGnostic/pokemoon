// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t svcSignalEvent(uint32_t event);
extern "C" int32_t Auto_0010efc8(uint32_t arg0) __asm__("_ZN2nn3svc11SignalEventENS_6HandleE");
extern "C" int32_t Auto_0010efc8(uint32_t arg0) {
return svcSignalEvent(arg0);
}
