#include "../includes/ft_printf.h"

void ft_handle_char(t_format *tab)
{
    char c;

    c = va_arg(tab->args, int);
    if (tab->wdt > 1 && !tab->dash)
    {
        while (tab->wdt > 1)
        {
            ft_putchar_buf(' ', tab);
            tab->wdt--;
        }
    }
    ft_putchar_buf(c, tab);
    if (tab->wdt > 1 && tab->dash)
    {
        while (tab->wdt > 1)
        {
            ft_putchar_buf(' ', tab);
            tab->wdt--;
        }
    }
}

void ft_handle_str(t_format *tab)
{
    char    *s;
    int     len;
    int     i;

    s = va_arg(tab->args, char *);
    if (!s)
        s = NULL;
    len = ft_strlen(s);
    if (tab->pnt && tab->prc < len)
        len = tab->prc;
    if (tab->wdt > len && !tab->dash)
    {
        while (tab->wdt > len)
        {
            ft_putchar_buf(' ', tab);
            tab->wdt--;
        }
    }
    i = 0;
    while (i < len)
    {
        ft_putchar_buf(s[i], tab);
        i++;
    }
    if (tab->wdt > len && tab->dash)
    {
        while (tab->wdt > len)
        {
            ft_putchar_buf(' ', tab);
            tab->wdt--;
        }
    }
}

void ft_print_percent(t_format *tab)
{
    ft_putchar_buf('%', tab);
}