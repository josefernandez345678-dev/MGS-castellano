#include "mod_plugins.h"
static void truco_vida(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F3Eu, 250u); }
static void truco_municion(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F4Au, 99u); psx_mod_write_half(0x800B5F4Cu, 100u); psx_mod_write_half(0x800ACB7Cu, 13u); }
static void truco_explosivos(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F56u, 99u); psx_mod_write_half(0x800B5F58u, 99u); psx_mod_write_half(0x800B5F5Au, 99u); }
static void truco_objetos(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F8Cu, 999u); psx_mod_write_half(0x800B5FA2u, 999u); psx_mod_write_half(0x800B5F8Eu, 999u); psx_mod_write_half(0x800B5FA4u, 999u); psx_mod_write_half(0x800B5F90u, 999u); psx_mod_write_half(0x800B5FA6u, 999u); }
static void truco_invisible(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800ACBA0u, 0u); psx_mod_write_half(0x800ACBA2u, 0u); }
static void truco_alerta(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800ACB90u, 0u); }
static void truco_oxigeno(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800ACBC4u, 999u); }
PSX_MOD_CONSTRUCTOR(registrar_trucos) {
psx_mod_register_vblank_plugin("mgs.es.trucos.vida", truco_vida);
psx_mod_register_vblank_plugin("mgs.es.trucos.municion", truco_municion);
psx_mod_register_vblank_plugin("mgs.es.trucos.explosivos", truco_explosivos);
psx_mod_register_vblank_plugin("mgs.es.trucos.objetos", truco_objetos);
psx_mod_register_vblank_plugin("mgs.es.trucos.invisible", truco_invisible);
psx_mod_register_vblank_plugin("mgs.es.trucos.alerta", truco_alerta);
psx_mod_register_vblank_plugin("mgs.es.trucos.oxigeno", truco_oxigeno);
}
