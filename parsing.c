#include "ft_printf.h"

char *parsing_flags(char *s, t_format *tab)
{
    while (*s == '-' || *s == '0' || *s == '#' || *s == ' ' || *s == '+')
    {
        if (*s == '-') tab->dash = 1;
        if (*s == '0') tab->zero = 1;
        if (*s == '#') tab->hash = 1;
        if (*s == ' ') tab->space = 1;
        if (*s == '+') tab->plus = 1;
        s++;
    }
    return (s);
}

char *parsing_width(char *s, t_format *tab)
{
    if (*s == '*')
    {
        tab->width = va_arg(tab->args, int);
        if (tab->width < 0)
        {
            tab->dash = 1;
            tab->width *= -1;
        }
        s++;
    }
    else
    {
        tab->width = 0;
        while (*s >= '0' && *s <= '9')
            tab->width = (tab->width * 10) + (*s++ - '0');
    }
    return (s);
}

char *parsing_precision(char *s, t_format *tab)
{
    if (*s == '.')
    {
        tab->point = 1;
        s++;
        if (*s == '*')
        {
            tab->precision = va_arg(tab->args, int);
            s++;
        }
        else
        {
            tab->precision = 0;
            while (ft_isdigit(*s))
                tab->precision = (tab->precision * 10) + (*s++ - '0');
        }
    }
    return (s);
}

char *parse_format(const char *s, t_format *tab)
{
    s = parsing_flags(s, tab);
    s = parsing_width(s, tab);
    s = parsing_precision(s, tab);  
    if (*s == 'c') ft_handle_char(tab);
    else if (*s == 's') ft_handle_str(tab);
    else if (*s == 'p') ft_handle_ptr(tab);
    else if (*s == 'd' || *s == 'i') ft_handle_int(tab);
    else if (*s == 'u') ft_handle_unsigned(tab);
    else if (*s == 'x' || *s == 'X') ft_handle_hex(tab, *s);
    else if (*s == '%') ft_handle_percent(tab);
    if (*s)
        s++;
    return (s);
}