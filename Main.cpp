/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:11:08
 * @link: https://yuzhang.wang/
 */

#include <iostream>
#include <stdio.h>

int main()
{
    int I, J;
    double M = 0, N;
    for (I = 1, N = 1; I <= 20; I++, N = 1)
    {
        for (J = 1; J <= I; J++)
        {
            N *= J;
        }
        M += N;
    }
    printf("1!+2!+3!+...+20!=%.lf\n", M);
    return 0;
}
