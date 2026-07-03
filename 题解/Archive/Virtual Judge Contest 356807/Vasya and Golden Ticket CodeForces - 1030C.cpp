//Vasya and Golden Ticket CodeForces - 1030C
//https://vjudge.net/contest/356807#problem/A
//
//题意：
//　　给一段数字，问是否能拆分成若干段，使得各段的数字和相等
//思路：
//　　暴力 搜索
//　　串的长度最大100，单个段数字和最大为100 * 9 = 900，以单个段数字和为线索进行搜索
//　　对每个单段长度 i ∈（1 , 900），尝试分段，能分尽即为有解
//　　时间复杂度O（N），N为最小的单段数字和
//　　最坏情况下进行900 * 100 = 90000次判断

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

char c[100] = {0};
int num[100] = {0};
int main()
{
    int length = 0;
    cin >> length;
    cin >> c;
    for(int i = 0;i<length;i++)
    {
        num[i]=c[i]-'0';
        //cout << num[i];
    }
    bool flag = 0;
    for(int i = 0;i<=900;i++)
    {
        int sum = 0 , counter = 0;
        for (int j = 0;j<length;j++)
        {
            sum += num[j];
            if(sum == i)
            {
                sum = 0;
                counter++;
            }
            else if(sum>i) break;
        }
        if (sum == 0 && counter > 1)
        {
            flag = 1;
            //cout<<"!"<<endl;
        }
    }
    if(flag)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}