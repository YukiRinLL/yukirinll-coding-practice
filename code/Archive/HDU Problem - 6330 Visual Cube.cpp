//L - Problem L. Visual Cube HDU - 6330
//### 思路　　
//按要求打印方块
//　　注意考虑边界棱的问题
//　　宽和高的差值可能为负数（这里分了b-c>=0和b-c< 0两种情况，分开画）
//### 代码


#include <bits/stdc++.h>
#include <iostream>
#include <cstring>
#include <stack>
#include <cstdlib>
#include <queue>
#include <cmath>
#include <cstdio>
#include <algorithm>
#include <string>
#include <vector>
#include <list>
#include <iterator>
#include <set>
#include <map>
#include <utility>
#include <iomanip>
#include <ctime>
#include <sstream>
#include <bitset>
#include <deque>
#include <limits>
#include <numeric>
#include <functional>

#define gc getchar()
#define mem(a) memset(a,0,sizeof(a))
#define mod 1000000007
#define sort(a,n,int) sort(a,a+n,less<int>())
#define fread() freopen("in.in","r",stdin)
#define fwrite() freopen("out.out","w",stdout)
using namespace std;

typedef long long ll;
typedef char ch;
typedef double db;

const int maxn=1e5+10;
//ll a[maxn];
int aa[maxn];

int main()
{
int t;
cin>>t;
while(t--)
{
    int a , b , c;
    cin>>a>>b>>c;
    if(c>b)
    {

    for(int i = 0;i<2*b;i++)
    {
        for(int j = 0;j<2*b-i;j++)
            cout<<'.';
        if(i%2)
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"/.";
            }
            cout<<'/';
        }
        else
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"+-";
            }
            cout<<'+';
        }
        for(int j = 0;j<i/2;j++)
        {
            if(i%2)
                cout<<"|/";
            else
                cout<<".+";
        }
        if(i%2)
            cout<<'|';

        cout<<endl;
    }
    for(int i = 0;i<(c-b)*2;i++)
    {
        if(i%2)
        {
            for(int j = 0;j<a;j++)
                cout<<"|.";
            cout<<'|';
            for(int j = 0;j<b;j++)
                cout<<"/|";
        }
        else
        {
            for(int j = 0;j<a;j++)
                cout<<"+-";
            cout<<'+';
            for(int j = 0;j<b;j++)
                cout<<".+";
        }
        cout<<endl;
    }
    for(int i = 0;i<2*b+1;i++)
    {
        if(i%2)
        {
            for(int j = 0;j<a;j++)
                cout<<"|.";
            cout<<'|';
            for(int j = 0;j<(2*b-i-1)/2;j++)
                cout<<"/|";
            cout<<'/';
        }
        else
        {
            for(int j = 0;j<a;j++)
                cout<<"+-";
            cout<<'+';
            for(int j = 0;j<(2*b-i)/2;j++)
                cout<<".+";
        }
        for(int j = 0;j<i;j++)
            cout<<'.';
        cout<<endl;
    }

    }
    else
    {

    for(int i = 0;i<2*c;i++)
    {
        for(int j = 0;j<2*b-i;j++)
            cout<<'.';
        if(i%2)
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"/.";
            }
            for(int j = 0;j <i/2+1;j++)
            {
                cout<<"/|";
            }
        }
        else
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"+-";
            }
            cout<<'+';
            for(int j = 0;j <i/2;j++)
            {
                cout<<".+";
            }
        }
        cout<<endl;
    }
    for(int i = 0;i<(b-c)*2;i++)
    {
        for(int j = 2*c;j<2*b-i;j++)
            cout<<'.';
        if(i%2)
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"/.";
            }
            for(int j = 0;j <c;j++)
            {
                cout<<"/|";
            }
            cout<<'/';
        }
        else
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"+-";
            }
            cout<<'+';
            for(int j = 0;j <c;j++)
            {
                cout<<".+";
            }
        }
        for(int j = 0;j<i;j++)
        {
            cout<<'.';
        }
        cout<<endl;
    }
    for(int i = 0;i<2*c+1;i++)
    {
        if(i%2)
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"|.";
            }
            cout<<'|';
            for(int j = 0;j <(2*c-i)/2;j++)
            {
                cout<<"/|";
            }
            cout<<'/';
        }
        else
        {
            for(int j = 0;j <a;j++)
            {
                cout<<"+-";
            }
            cout<<'+';
            for(int j = 0;j <(2*c-i)/2;j++)
            {
                cout<<".+";
            }
        }
        for(int j = 0;j<2*b-2*c+i;j++)
        cout<<'.';

        cout<<endl;
    }

    }
}
}