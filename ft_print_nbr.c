#include "../includes/ft_printf.h"

void ft_print_int(t_format *tab)
{
    long long   n;
    char        *prefix;

    n = va_arg(tab->args, int);
    prefix = "";
    if (n < 0)
    {
        n = -n;
        prefix = "-";
    }
    else if (tab->sign)
        prefix = "+";
    else if (tab->space)
        prefix = " ";
    
    ft_print_nb_base((unsigned long long)n, "0123456789", prefix, tab);
}

void ft_print_unsigned(t_format *tab)
{
    unsigned int n;

    n = va_arg(tab->args, unsigned int);
    ft_print_nb_base((unsigned long long)n, "0123456789", "", tab);
}

void ft_print_hex(t_format *tab, char type)
{
    unsigned int    n;
    char            *base;
    char            *prefix;

    n = va_arg(tab->args, unsigned int);
    prefix = "";
    if (type == 'x')
        base = "0123456789abcdef";
    else
        base = "0123456789ABCDEF";
    
    if (tab->hash && n != 0)
    {
        if (type == 'x') prefix = "0x";
        else prefix = "0X";
    }
    ft_print_nb_base((unsigned long long)n, base, prefix, tab);
}

void ft_print_ptr(t_format *tab)
{
    unsigned long long ptr;

    ptr = va_arg(tab->args, unsigned long long);
    if (!ptr)
    {
        char *s = NIL;
        ft_putstr_buf(s, tab); 
        return;
    }
    ft_print_nb_base(ptr, "0123456789abcdef", "0x", tab);
}
