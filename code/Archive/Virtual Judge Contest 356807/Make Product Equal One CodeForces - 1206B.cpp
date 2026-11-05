//https://vjudge.net/contest/356807#problem/G
//
//题意
//　　给定一组数 每次操作可以选定一个数进行+1或者-1,
//　　至少进行多少次可以让所有的数成绩为1
//思路
//　　1. 负数全部自增变为 -1；正数自减变为 1；0不变；
//　　2. -1为偶数个时，0全部变为1；
//　　　　-1为奇数个时：
//　　　　　　有0就变一个0为 -1，回到前一种情况
//　　　　　　没有0，变一个 -1为 1，回到前一种情况
//　　可以多得到最优的cost

#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<bitset>
#include<cassert>
#include<cctype>
#include<cmath>
#include<cstdlib>
#include<ctime>
#include<deque>
#include<iomanip>
#include<list>
#include<map>
#include<queue>
#include<set>
#include<stack>
#include<vector>
#include <vector>
#include <iterator>
#include <utility>
#include <sstream>
#include <limits>
#include <numeric>
#include <functional>
using namespace std;
#define gc getchar()
#define mem(a) memset(a,0,sizeof(a))
//#define sort(a,n,int) sort(a,a+n,less<int>())

#define ios ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<int,int> pii;
typedef char ch;
typedef double db;

const double PI=acos(-1.0);
const double eps=1e-6;
const ll mod=1e9+7;
const int inf=0x3f3f3f3f;
const int maxn=1e5+10;
const int maxm=100+10;


bool compare(int a, int b)
{
    return a < b;//升序
}

ll num[100000] = {0};
int main()
{
    int n;
    ll cost_p = 0, cost_n = 0, cost_0 = 0;
    ll counter = 0;
    ll cost = 0;
    cin >> n;
    for(int i = 1; i<=n;i++)
    {
        cin >> num[i];
    }
    for(int i = 1;i<=n;i++)
    {
        if(num[i] > 0)
        {
            cost_p += num[i]-1;
        }
        else if(num[i] < 0)
        {
            cost_n += -num[i]-1;
            counter++;
        }
        else if(num[i] == 0)
        {
            cost_0 += 1;
        }
    }
    if(counter % 2 == 0 || cost_0)
    {
        cost = cost_n + cost_p + cost_0;
    }
    else
    {
        cost = cost_n + cost_p + 2;
    }
    cout << cost;
    return 0;
}




