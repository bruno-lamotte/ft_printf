#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

# define BUFFER_SIZE 4096

typedef struct s_list
{
    va_list args;
    int     width;
    int     precision;
    int     zero;
    int     point;
    int     dash;
    int     len;
    int     plus;
    int     space;
    int     hash;
    char    buffer[BUFFER_SIZE];
    int     index_buffer;
} t_list;

// Utils & Buffer
void    ft_putchar_buf(char c, t_format *tab);
void    ft_putstr_buf(char *str, t_format *tab);
void    ft_flush(t_format *tab);
size_t  ft_strlen(const char *s);
int     ft_isdigit(int c);

// Parsing
const char  *parse_format(const char *format, t_format *tab);

// Core Logic
void    ft_print_nb_base(unsigned long long n, char *base, char *prefix, t_format *tab);

// Wrappers / Dispatchers
void    ft_handle_int(t_format *tab);
void    ft_handle_unsigned(t_format *tab);
void    ft_handle_hex(t_format *tab, char type);
void    ft_handle_ptr(t_format *tab);
void    ft_handle_char(t_format *tab);
void    ft_handle_str(t_format *tab);
void    ft_handle_percent(t_format *tab);

// Main
int     ft_printf(const char *s, ...);

#endif