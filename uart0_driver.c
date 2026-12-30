#include "mini1.h"

void uart0_init(unsigned int baud)
{
    unsigned int result, pclk;

    if (VPBDIV == 0)
        pclk = 15000000;
    else if (VPBDIV == 1)
        pclk = 60000000;
    else if (VPBDIV == 2)
        pclk = 30000000;

    result = (pclk) / (16 * baud);

    PINSEL0 |= 0X05;
    U0LCR = 0X83;
    U0DLL = (result & 0xff);
    U0DLM = ((result >> 8) & 0xff);
    U0LCR = 0X03;
}

void uart0_tx(unsigned char data)
{
    U0THR = data;
    while ((U0LSR >> 5 & 1) == 0);
}

unsigned char uart0_rx(void)
{
    while ((U0LSR & 1) == 0);
    return U0RBR;
}

void uart0_string(char *ptr)
{
    while (*ptr)
        uart0_tx(*ptr++);
}