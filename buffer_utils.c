#include "ft_printf.h"

void ft_flush(t_format *tab)
{
    if (tab->index_buffer > 0)
        write(1, tab->buffer, tab->index_buffer);
    tab->index_buffer = 0;
}

void ft_putchar_buffer(char c, t_format *tab)
{
    if (tab->index_buffer == BUFFER_SIZE)
        ft_flush(tab);
    tab->buffer[tab->index_buffer] = c;
    tab->index_buffer++;
    tab->len++;
}

void ft_putstr_buffer(char *str, t_format *tab)
{
    int i;

    i = 0;
    if (!str)
        return ;
    while (str[i])
    {
        ft_putchar_buffer(str[i], tab);
        i++;
    }
}

size_t ft_strlen(const char *s)
{
    size_t i;

    i = 0;
    while (s[i])
        i++;
    return (i);
}
