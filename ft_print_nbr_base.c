#include "../includes/ft_printf.h"

static int ft_nbrlen_base(unsigned long long n, int base_len)
{
    int len;

    if (n == 0)
        return (1);
    len = 0;
    while (n > 0)
    {
        n /= base_len;
        len++;
    }
    return (len);
}

static void ft_putnbr_recursive(unsigned long long n, char *base, t_format *tab)
{
    size_t base_len;

    base_len = ft_strlen(base);
    if (n >= base_len)
        ft_putnbr_recursive(n / base_len, base, tab);
    ft_putchar_buf(base[n % base_len], tab);
}

static void ft_put_n_char(int len, char c, t_format *tab)
{
    while (len-- > 0)
        ft_putchar_buf(c, tab);
}

void ft_print_nb_base(unsigned long long n, char *base, char *prefix, t_format *tab)
{
    int len_nb;
    int len_zeros;
    int len_total;
    int len_spaces;

    if (n == 0 && tab->pnt && tab->prc == 0)
        len_nb = 0;
    else
        len_nb = ft_nbrlen_base(n, ft_strlen(base));
    len_zeros = 0;
    if (tab->pnt && tab->prc > len_nb)
        len_zeros = tab->prc - len_nb;
    if (tab->pnt)
        tab->zero = 0;
    len_total = ft_strlen(prefix) + len_zeros + len_nb;
    len_spaces = 0;
    if (tab->wdt > len_total)
        len_spaces = tab->wdt - len_total;
    if (!tab->dash) 
    {
        if (tab->zero)
        {
            ft_putstr_buf(prefix, tab);
            ft_put_n_char(len_spaces, '0', tab);
        }
        else
        {
            ft_put_n_char(len_spaces, ' ', tab);
            ft_putstr_buf(prefix, tab);
        }
    }
    else
        ft_putstr_buf(prefix, tab);
    ft_put_n_char(len_zeros, '0', tab);
    if (len_nb > 0)
        ft_putnbr_recursive(n, base, tab);
    if (tab->dash)
        ft_put_n_char(len_spaces, ' ', tab);
}
