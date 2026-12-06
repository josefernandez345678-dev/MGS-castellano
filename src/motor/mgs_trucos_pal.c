#include <stdlib.h>
#include "mod_plugins.h"
static void truco_vida(void) { if (!psx_mod_game_started()) return; uint16_t max = psx_mod_read_half(0x800B5F40u); if (max > 0u && max <= 1536u) psx_mod_write_half(0x800B5F3Eu, max); }
static void truco_municion(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F4Au, 99u); psx_mod_write_half(0x800B5F4Cu, 100u); }
static void truco_explosivos(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F56u, 99u); psx_mod_write_half(0x800B5F58u, 99u); psx_mod_write_half(0x800B5F5Au, 99u); }
static void truco_objetos(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F8Cu, 999u); psx_mod_write_half(0x800B5FA2u, 999u); psx_mod_write_half(0x800B5F8Eu, 999u); psx_mod_write_half(0x800B5FA4u, 999u); psx_mod_write_half(0x800B5F90u, 999u); psx_mod_write_half(0x800B5FA6u, 999u); }
static void truco_invisible(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F86u, 1u); }
static void truco_alerta(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800ACB90u, 0u); }
static void truco_oxigeno(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800ACBC4u, 999u); }
static void truco_bandana(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F88u, 1u); }
static void truco_chaleco(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F82u, 1u); }
static void truco_nocturna(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F7Cu, 1u); }
static void truco_termica(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F7Eu, 1u); }
static void truco_antigas(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F80u, 1u); }
static void truco_minas(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F98u, 1u); }
static void truco_vida_maxima(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800B5F40u, 1536u); }
static void truco_sin_recargar(void) { if (!psx_mod_game_started()) return; psx_mod_write_half(0x800ACB7Cu, 13u); }
static void truco_tarjeta_id(void) {
    if (!psx_mod_game_started()) return;
    const char* v = getenv("MGS_CARD_LEVEL");
    if (!v || v[0] < 49 || v[0] > 55 || v[1]) return;
    uint16_t level = (uint16_t)(v[0] - 48);
    int16_t current = (int16_t)psx_mod_read_half(0x800B5F94u);
    if (current < (int16_t)level) psx_mod_write_half(0x800B5F94u, level);
}
static void truco_llave_pal(void) {
    if (!psx_mod_game_started()) return;
    const char* v = getenv("MGS_PAL_KEY");
    if (!v || v[0] < 48 || v[0] > 50 || v[1]) return;
    psx_mod_write_half(0x800B5F92u, 1u);
    psx_mod_write_half(0x800B5FAAu, (uint16_t)(v[0] - 48));
}
PSX_MOD_CONSTRUCTOR(registrar_trucos) {
psx_mod_register_vblank_plugin("mgs.es.trucos.tarjeta_id", truco_tarjeta_id);
psx_mod_register_vblank_plugin("mgs.es.trucos.llave_pal", truco_llave_pal);
psx_mod_register_vblank_plugin("mgs.es.trucos.bandana", truco_bandana);
psx_mod_register_vblank_plugin("mgs.es.trucos.chaleco", truco_chaleco);
psx_mod_register_vblank_plugin("mgs.es.trucos.nocturna", truco_nocturna);
psx_mod_register_vblank_plugin("mgs.es.trucos.termica", truco_termica);
psx_mod_register_vblank_plugin("mgs.es.trucos.antigas", truco_antigas);
psx_mod_register_vblank_plugin("mgs.es.trucos.minas", truco_minas);
psx_mod_register_vblank_plugin("mgs.es.trucos.vida_maxima", truco_vida_maxima);
psx_mod_register_vblank_plugin("mgs.es.trucos.sin_recargar", truco_sin_recargar);
psx_mod_register_vblank_plugin("mgs.es.trucos.vida", truco_vida);
psx_mod_register_vblank_plugin("mgs.es.trucos.municion", truco_municion);
psx_mod_register_vblank_plugin("mgs.es.trucos.explosivos", truco_explosivos);
psx_mod_register_vblank_plugin("mgs.es.trucos.objetos", truco_objetos);
psx_mod_register_vblank_plugin("mgs.es.trucos.invisible", truco_invisible);
psx_mod_register_vblank_plugin("mgs.es.trucos.alerta", truco_alerta);
psx_mod_register_vblank_plugin("mgs.es.trucos.oxigeno", truco_oxigeno);
}
