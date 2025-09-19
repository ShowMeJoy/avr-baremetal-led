#include <avr/io.h>
#include <util/delay.h>

int main(void) {
    uint8_t pins[] = {PC4, PC3, PC2, PC1};
    for (uint8_t i = 0; i < 4; ++i) {
        DDRC |= (1 << pins[i]);
    }

    while (1) {
        for (uint8_t i = 0; i < 4; ++i) {
            PORTC ^= (1 << pins[i]);
            _delay_ms(500);
        }
        for (uint8_t i = 0; i < 4; ++i) {
            PORTC &= ~(1 << pins[i]);
            _delay_ms(500);
        }
    }
}
