//Zensu-IT143
//WAP to convert the temparature unit from Fahrenhit to Celsius using the formula °C =(°F- 32)/1.8
#include<stdio.h>
int main()
{
    int C,F;
    F=35;
    C=(F-32)/1.8;
    printf("35°F in °C is %d",C);
    return 0;
}

//Assume that any mouth is of 30 days. Now you are given total days. Find out the exact no. of years, months and days.
#include<stdio.h>
int main()
{
    int od, td; // od: original days td: total days
    int d,m,y; //d: days, m:month, y:year
    td=425,
    od=td;
    y = td/365;
    td=td%365;
    m=td/130;
    td=td%130;
    d=td;
    printf("%d days in equal to %d years, %d months and %d days",od,y,m,d);
    return 0;
}

//You are given time in total seconds. Convert it into hour, min, seconds format
#include<stdio.h>
int main()
{
    int os,ts; //os: original seconds, ts: total seconds
    int h,m,s; //h: hours, m: minutes, s: seconds
    ts=95000;
    os=ts;
    h=ts/3600;
    m=ts/60;
    ts=ts%60;
    s=ts;
    printf("%d seconds is equal to %d hours, %d minutescand %d seconds",os,h,m,s);
    return 0;
}
