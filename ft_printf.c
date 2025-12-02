#include "ft_printf.h"

void ft_reset_tab(t_format *tab)
{
    tab->width = 0;
    tab->precision = 0;
    tab->zero = 0;
    tab->pnt = 0;
    tab->dash = 0;
    tab->plus = 0;
    tab->space = 0;
    tab->hash = 0;
}

int ft_printf(const char *s, ...)
{
    t_format    tab;

    tab.index_buffer = 0;
    tab.len = 0;
    va_start(tab.args, s);

    while (*s)
    {
        if (*s == '%')
        {
            s++;
            ft_reset_tab(&tab);
            s = parse_format(s, &tab);
        }
        else
        {
            ft_putchar_buf(*s, &tab);
            s++;
        }
    }
    ft_flush(&tab);
    va_end(tab.args);
    return (tab.len);
}