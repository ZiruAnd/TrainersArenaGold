#include "bn_core.h"
#include "bn_color.h"
#include "bn_keypad.h"
#include "bn_vector.h"
#include "bn_sprite_ptr.h"
#include "bn_bg_palettes.h"
#include "bn_sprite_text_generator.h"

#include "common_variable_8x16_sprite_font.h"

#include "game_types.h"

int main()
{
    bn::core::init();

    bn::sprite_text_generator text_generator(common::variable_8x16_sprite_font);
    text_generator.set_center_alignment();

    bn::bg_palettes::set_transparent_color(bn::color(2, 3, 10));

    bn::vector<bn::sprite_ptr, 32> title_sprites;
    bn::vector<bn::sprite_ptr, 32> prompt_sprites;
    bn::vector<bn::sprite_ptr, 32> ready_sprites;

    text_generator.generate(0, -20, "TRAINERS ARENA GOLD", title_sprites);
    text_generator.generate(0, 40, "Presiona START", prompt_sprites);

    tag::scene_id current_scene = tag::scene_id::TITLE;
    int blink_counter = 0;

    while(true)
    {
        if(current_scene == tag::scene_id::TITLE)
        {
            ++blink_counter;
            bool visible = (blink_counter % 60) < 40;

            for(bn::sprite_ptr& sprite : prompt_sprites)
            {
                sprite.set_visible(visible);
            }

            if(bn::keypad::start_pressed())
            {
                title_sprites.clear();
                prompt_sprites.clear();

                bn::bg_palettes::set_transparent_color(bn::color(2, 14, 4));
                text_generator.generate(0, 0, "Sistema listo!", ready_sprites);

                current_scene = tag::scene_id::MAIN_MENU;
            }
        }

        bn::core::update();
    }
}
