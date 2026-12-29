// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005226c0(int32_t arg0, const uint32_t* arg1) __asm__("nngxDeleteCmdlists");
extern "C" void Auto_005226c0(int32_t arg0, const uint32_t* arg1) {
if ((int32_t)arg0 <= 0) {
    return;
}
uint8_t *v8 = *(uint8_t **)(uintptr_t)0x005227F0u;
uint8_t *vsl = *(uint8_t **)(uintptr_t)0x005227F4u;
int32_t vi = 0;
do {
    uint32_t vhandle = arg1[vi];
    if (vhandle != 0u) {
        uint8_t *vnode = *(uint8_t **)(v8 + ((vhandle & 0x1fu) * 4u) + 0x1cu);
        uint8_t *vprev = (uint8_t *)0;
        while (vnode != (uint8_t *)0) {
            uint32_t vnode_id = *(uint32_t *)vnode;
            if (vhandle <= vnode_id) {
                break;
            }
            vprev = vnode;
            vnode = *(uint8_t **)(vnode + 0x40u);
        }
        if ((vnode != (uint8_t *)0) && (*(uint32_t *)vnode == vhandle)) {
            if (*(uint8_t **)(v8 + 0xA0u) == vnode) {
                *(uint8_t **)(v8 + 0xA0u) = (uint8_t *)0;
                *(uint8_t *)(v8 + 0x12u) = (uint8_t)0u;
            }
            if (*(uint8_t **)(v8 + 0x9Cu) == vnode) {
                uint32_t *vglobal_a = *(uint32_t **)(uintptr_t)0x005227F8u;
                uint32_t *vglobal_b = *(uint32_t **)(uintptr_t)0x005227FCu;
                *vglobal_a = 0u;
                *vglobal_b = 0u;
                *(uint8_t **)(v8 + 0x9Cu) = (uint8_t *)0;
            }
            uint32_t vfield4 = *(uint32_t *)(vnode + 4u);
            uintptr_t vcb = *(uintptr_t *)(vsl + 4u);
            if ((vfield4 != 0u) && (vcb != (uintptr_t)0u)) {
                ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)vcb)(0x10000u, *(uint32_t *)(uintptr_t)0x00522800u, *(uint32_t *)vnode, vfield4);
            }
            uint32_t vcur = arg1[vi];
            if (vcur < *(uint32_t *)(vsl + 8u)) {
                *(uint32_t *)(vsl + 8u) = vcur;
            }
            if (vprev != (uint8_t *)0) {
                *(uint8_t **)(vprev + 0x40u) = *(uint8_t **)(vnode + 0x40u);
            } else {
                uint8_t **vhead = (uint8_t **)(v8 + ((vhandle & 0x1fu) * 4u) + 0x1cu);
                *vhead = *(uint8_t **)((*vhead) + 0x40u);
            }
            uintptr_t vcb2 = *(uintptr_t *)(vsl + 4u);
            if (vcb2 != (uintptr_t)0u) {
                ((void (*)(uint32_t, uint32_t, uint32_t, uintptr_t))(uintptr_t)vcb2)(0x10000u, 0x100u, 0u, (uintptr_t)vnode);
            }
        }
    }
    vi = vi + 1;
} while (vi < (int32_t)arg0);
}
