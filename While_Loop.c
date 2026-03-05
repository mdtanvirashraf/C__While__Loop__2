#include <stdio.h>

int main()
{
    int a, sum;
    a = 1; // while loop ক্ষেতরে  enishil value আগে দিয়ে দিতে হবে।
    sum = 0;
    while (a <= 15) // condito লাগায় দিছি। সরবচ্চ কত প্রযন্ত বাড়বে
    {
        sum = sum + a;
        printf("%d+", a); // n তম বার a এর মান যোগ করা বুজায়
        ++a;              // incryment / diccryment যেটা হবে
    }
    printf("= %d", sum); // লাস্ট যোগফল বুজায়
    return 0;
}
