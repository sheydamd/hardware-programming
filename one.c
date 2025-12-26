/*
 * one.c
 *
 * Created: 12/25/2025 3:32:47 PM
 * Author: sheenmd
 */

#include <io.h>
#include <mega32.h>
#include <delay.h>
void main(void)
{
while (1)
    {
    DDRA=0xFF;
    DDRD=0x00;
    PORTA.2=0;  
    if (PIND.0==1)
        PORTA.2=1; 
    else
        PORTA.4=1;

    }
}
