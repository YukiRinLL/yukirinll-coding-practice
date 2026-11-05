// Codeforces 101981 - A Adrien and Austin
// Contest: 2018-2019 ACM-ICPC, Asia Nanjing Regional Contest
// Submission: 61093352
// Verdict: Accepted

#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <math.h>
#include <stack>
#include <list>
int main()
{
    int n,k;
    scanf("%d%d",&n,&k);
    if(n==0)
    {
        printf("Austin\n");
    }
    else if(k==1)
    {
        if(n%2==1)
            printf("Adrien\n");
        else
            printf("Austin\n");
    }
    else
        printf("Adrien\n");
    return 0;
}

