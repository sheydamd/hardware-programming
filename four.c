#include <io.h>
#include <mega32.h>
#include <delay.h>

int i;
void main(void)
{
    DDRD = 0xFF;   // ???? D ?????
    PORTD = 0x00;

    while (1)
    {
        for(i=0; i<=3; i++)
        {
            PORTD = (1<<i) + (128>>i);
            delay_ms(400);
        }
        PORTD=0;
        delay_ms(400);
        for(i=0; i<=4; i++)
        { 
            PORTD = (8>>i) + (16<<i);
            delay_ms(400);
        } 
    }
}
