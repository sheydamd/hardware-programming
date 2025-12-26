/*
 * two.c
 *
 * Created: 12/25/2025 6:01:11 PM
 * Author: sheenmd
 */

#include <io.h>
#include <mega32.h>
#include <delay.h>
int i;
void main(void)
{
    DDRD=0xFF;
    while (1){
        for(i = 1;i <= 128; i = i*2){
            PORTD=i;
            delay_ms(100);
        }             
        for(i=64;i>1;i=i/2){
            PORTD=i;
            delay_ms(100);
        }
    }
}
