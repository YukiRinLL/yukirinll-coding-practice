//B - Beautiful Now HDU - 6351
//https://vjudge.net/contest/314399#problem/B
//
//Anton has a positive integer n
//Input
//The first line contains one integer T
//Output
//For each test case, print in one line the minimum integer and the maximum integer which are separated by one space.
//Sample Input
//
//5
//12 1
//213 2
//998244353 1
//998244353 2
//998244353 3
//Sample Output
//
//12 21
//123 321
//298944353 998544323
//238944359 998544332
//233944859 998544332
//
//题意
//给一个数 N 每次可以交换两个数字的位置
//文交换 K 次后 可以得到的最大值和最小值
//
//解法
//　　应该老老实实开数组作各位分离写数据结构，
//　　但是脑子抽了筋偏要用算术运算的方法来实现交换位。
//　　我下次再也不瞎鸡乱写了。
//
//　　大概思路
//　　从高位开始向低位扫描，
//　　比较当前位与最大/最小值，
//　　如果有必要交换的话，
//　　每次把数中合法的（首位不为零）最大/最小数提到当前位置。
//
//错误代码（至今不知道wa在哪里）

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
#include <ctime>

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

int gcd(int a,int b){
    if(a<b)swap(a,b);
    if(a%b==0)return b;
    else gcd(b,a%b);
}

double random(double start,double end)
{
    return start + (end - start) * rand() / (RAND_MAX + 1.0);
}
const int maxn = 100+10;
const int INF = 0x3f3f3f3f;
double dis(double x1,double y1){
    return sqrt(x1 * x1 + y1 * y1);
}

int main()
{
    ll t = 0;
    cin >> t;
    while(t--)
    {
        unsigned long long a = 0 , k = 0;
        unsigned long long res = 0;
        cin >> a >> k;
        //cout<<t<<endl;a = t;k = 2;
        res = a;
        unsigned long long a1 = a;
        int j = 0;
        for(int i = 0 , counter = 0;counter<k;)
        {
            unsigned long long s = a;
            int min = 9;
            int p = -1;
            for(j = 0;s/10 != 0;j++)s/=10;
            //cout<<j<<endl;         //
            if(j==i)break;
            if(j==1)
            {
                if(a%10<a/10 && a%10!=0)
                    res = (a%10) * 10 + a/10;
                else res = a;
                break;
            }
            s = a;
            for(int l = 0;l<j-i;l++)
            {
                if(s % 10 < min)
                {
                    if(i!=0 || s % 10!=0)
                    {
                        min = s % 10;
                        p = l;
                    }
                }
                s /= 10;
            }
            if(p==-1)
            {
                res = a;
                break;
            }
            //cout<<i<<' '<<counter<<endl;//
            //cout<<p<<endl;    //
            s = a;
            int m = 0,n = 0;
            int k = 0;

            for(k = 0;k <=j-i;k++)
            {
                if(k == p)
                {
                    m = s % 10;
                }
                if(k == j-i)
                {
                    n = s % 10;
                }
                s/=10;
            }
            //cout<<m<<' '<<n<<endl;    //
            if(n <= m)
            {
                i++;
                continue;
            }
            int mul = 1;
            for(k = 0;k <=j-i;k++)
            {
                if(k == p)
                {
                    a = a- m*mul +n*mul;
                }
                if(k == j-i)
                {
                    a = a- n*mul +m*mul;
                }
                mul*=10;
            }
            res = a;
            //cout<<a<<endl;            //
            i++;
            counter++;
        }
        cout<<res<<' ';
        a = a1;
        res = a;
        for(int i = 0 , counter = 0;counter<k;)
        {
            if(i>j)
            {
                res = a;
                break;
            }
            ll s = a;
            int max = 0;
            int p = 0;
            for(j = 0;s/10 != 0;j++)s/=10;
            //cout<<j<<endl;         //
            if(j==i)break;
            if(j==1)
            {
                if(a%10>a/10 && a%10!=0)
                    res = (a%10)*10+a/10;
                else res = a;
                break;
            }

            s = a;
            for(int l = 0;l<j-i;l++)
            {
                if(s % 10 > max)
                {
                    max = s % 10;
                    p = l;
                }
                s /= 10;
            }
            //cout<<p<<endl;    //
            s = a;
            int m = 0,n = 0;
            int k = 0;
            //cout<<s<<endl;    //
            for(k = 0;k <=j-i;k++)
            {
                if(k == p)
                {
                    m = s % 10;
                }
                if(k == j-i)
                {
                    n = s % 10;
                }
                s/=10;
            }
            //cout<<m<<' '<<n<<endl;    //
            if(n >= m)
            {
                i++;
                continue;
            }
            int mul = 1;
            for(k = 0;k <=j-i;k++)
            {
                if(k == p)
                {
                    a = a- m*mul +n*mul;
                }
                if(k == j-i)
                {
                    a = a- n*mul +m*mul;
                }
                mul*=10;
            }
            res = a;
            i++;
            counter++;
        }
        cout<<res<<endl;

    }
    return 0;
}
