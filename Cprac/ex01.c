

#include <unistd.h>

void    ft_print_reverse_alphabet(void)
{
        char    c;

        c = 'z';
       while(c >= 'a')
        {
                write(1, &c, 1);
                c--;
        }
}

void    ft_print_reverse_alpha(void)
{
        char c;
        c = 125;
        while(c>=97)
        {write(1, &c, 1);
                c--;
        }
}
int main()
{
    ft_print_reverse_alpha();
    return 0;
}






