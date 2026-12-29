// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_NetGameMgr;
void NetGame_FinalizeDispatch(void*, void*);
extern "C" void Auto_00407a74(void* arg0) __asm__("_ZN7gflnet23p2p7NetGame8FinalizeEv");
extern "C" void Auto_00407a74(void* arg0) {
if (g_NetGameMgr != nullptr) {
    NetGame_FinalizeDispatch(g_NetGameMgr, arg0);
}
}
