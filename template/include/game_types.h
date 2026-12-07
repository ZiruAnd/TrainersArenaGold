#ifndef GAME_TYPES_H
#define GAME_TYPES_H

#include <stdint.h>

namespace tag
{
    // ---------- Constantes globales ----------
    constexpr int max_party_size     = 6;
    constexpr int max_species        = 80;
    constexpr int max_level          = 200;
    constexpr int min_stars          = 1;
    constexpr int max_stars          = 5;
    constexpr int max_moves          = 4;
    constexpr int island_count       = 5;
    constexpr int box_capacity       = 120;

    // ---------- Elemento / Tipo ----------
    enum class element_type : uint8_t
    {
        NORMAL,
        FIRE,
        WATER,
        GRASS,
        ELECTRIC,
        DARK,
        COUNT
    };

    // ---------- Rango de rareza ----------
    enum class rarity_rank : uint8_t
    {
        C,
        B,
        A,
        S,
        COUNT
    };

    // ---------- Zonas del mundo ----------
    enum class zone_id : uint8_t
    {
        LOBBY,
        ISLAND_1,
        ISLAND_2,
        ISLAND_3,
        ISLAND_4,
        ISLAND_5,
        COUNT
    };

    // ---------- Escenas del juego ----------
    enum class scene_id : uint8_t
    {
        TITLE,
        MAIN_MENU,
        WORLD,
        BATTLE,
        PARTY,
        BOX,
        SHOP,
        GACHA,
        GALLERY
    };

    // ---------- Tipos de esfera ----------
    enum class ball_type : uint8_t
    {
        NORMAL,
        SUPER,
        MASTER,
        COUNT
    };

    // ---------- Tipos de huevo ----------
    enum class egg_type : uint8_t
    {
        BLUE,
        GOLD,
        COUNT
    };
}

#endif
