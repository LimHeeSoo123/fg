#include <unistd.h>
void put_3char (char a, char b, char c)
{
    write (1, &a ,1);
    write (1, &b, 1);
    write (1, &c, 1);
}
void ft_print_comb()
{
   char a;
   char b;
   char c;

   a = '0';

    while (a <= '7')
    {
        b = a + 1;
        while (b <= '8')
        {   
            c = b + 1;
            while (c <= '9')
            {
             put_3char (a, b, c);
            if(a != '7' || b!= '8' || c != '9')
            write (1, ", ", 2);    
             c++;
            }
            c = '0';
            b++;
          }
        b = '0';
        a++;
    }    
}

int main()
{
ft_print_comb();
return 0;

}
