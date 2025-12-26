/*
 * three.c
 *
 * Created: 12/25/2025 6:40:22 PM
 * Author: sheenmd
 */

#include <io.h>
#include <mega32.h>
#include <delay.h>
int i;
void main(void)
{
DDRD=0xFF;
while (1)
    {
    for (i=0; i<=7 ;i++){
        PORTD=1<<i;
        delay_ms(100);
    }            
    for (i=0; i<=7;i++){
        PORTD=128>>i;
        delay_ms(100);
    }
    }
}
