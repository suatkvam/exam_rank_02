#include <unistd.h>

void put_nbr(int n)
{
    char *base = "0123456789";

    if(n >= 10)
        put_nbr(n / 10);
    write(1,&base[n % 10],1);
}
void putstr(char *str)
{
    int i = 0;
    while(str[i])
        i++;
    write(1,&str,i);
}
int main(void)
{
    int i = 0;
    while(i <= 100)
    {
        if(i % 15 == 0)
            write(1,"fizzbuzz\n",9);
        else if(i % 5 == 0)
            write(1,"buzz\n",5);
        else if(i % 3 == 0)
            write(1,"fizz\n",5);
        else
        {
            put_nbr(i);
            write(1,"\n",1);
        }
        i++;
    }
    return 0;
}