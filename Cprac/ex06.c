#include <unistd.h>

void put_int(int n)
{
    char fst_n;
    char scd_n;
    fst_n = n /10 + '0';
    scd_n = n %10 + '0';

    write(1, &fst_n, 1);
    write(1, &scd_n, 1);

   
}
void ft_print_comb2(void)
{ 

int a;
int b;
a = 0;
while (a <=98)
{ b= a+1;

    while(b<=99)
    {
        put_int(a);
        write(1, " ",1);
        put_int(b);
        if(!(a ==98 && b == 99))
        {
            write(1,", ",2);
        }
        b++;
    }
    a++;
}

}

int main()
{
    ft_print_comb2();
    return 0;
}