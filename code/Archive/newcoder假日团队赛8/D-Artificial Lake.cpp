//nowcoder假日团队赛8 D-Artificial Lake
//链接：https://ac.nowcoder.com/acm/contest/1069/D
//
//时间限制：C/C++ 1秒，其他语言2秒
//空间限制：C/C++ 32768K，其他语言65536K
//64bit IO Format: %lld
//题目描述
//The oppressively hot summer days have raised the cows' clamoring to its highest level. Farmer John has finally decided to build an artificial lake. For his engineering studies, he is modeling the lake as a two-dimensional landscape consisting of a contiguous sequence of N soon-to-be-submerged levels (1 <= N <= 100,000) conveniently numbered 1..N from left to right.
//Each level i is described by two integers, its width W_i (1 <= W_i <= 1,000) and height (like a relative elevation) H_i (1 <= H_i <= 1,000,000). The heights of FJ's levels are unique. An infinitely tall barrier encloses the lake's model on the left and right. One example lake profile is shown below.
//         *             *  :
//         *             *  :
//         *             *  8
//         *    ***      *  7
//         *    ***      *  6
//         *    ***      *  5
//         *    **********  4 <- height
//         *    **********  3
//         ***************  2
//         ***************  1
//Level    |  1 |2|  3   |
//
//In FJ's model, he starts filling his lake at sunrise by flowing water into the bottom of the lowest elevation at a rate of 1 square unit of water per minute. The water falls directly downward until it hits something, and then it flows and spreads as room-temperature water always does.  As in all good models, assume that falling and flowing happen instantly. Determine the time at which each elevation's becomes submerged by a single unit of water.
//     WATER              WATER OVERFLOWS
//       |                       |
//     * |          *      *     |      *      *            *
//     * V          *      *     V      *      *            *
//     *            *      *    ....    *      *~~~~~~~~~~~~*
//     *    **      *      *~~~~** :    *      *~~~~**~~~~~~*
//     *    **      *      *~~~~** :    *      *~~~~**~~~~~~*
//     *    **      *      *~~~~**~~~~~~*      *~~~~**~~~~~~*
//     *    *********      *~~~~*********      *~~~~*********
//     *~~~~*********      *~~~~*********      *~~~~*********
//     **************      **************      **************
//     **************      **************      **************
//
//     After 4 mins        After 26 mins       After 50 mins
//     Lvl 1 submerged     Lvl 3 submerged     Lvl 2 submerged
//
//Warning: The answer will not always fit in 32 bits.
//输入描述:
//* Line 1: A single integer: N
//* Lines 2..N+1: Line i+1 describes level i with two space-separated integers: WiW_iWi​ and HiH_iHi​
//输出描述:
//* Lines 1..N: Line i contains a single integer that is the number of minutes that since sunrise when level #i is covered by water of height 1.
//示例1
//输入
//3
//4 2
//2 7
//6 4
//输出
//4
//50
//26
//说明
//Three levels just as in the example above.  Water will fill the first level because it is the lowest.
//As in the illustrations above.
//
//模拟
//　　每次找到当前最低的可以被灌水的平台填灌
//　　然后合并更新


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

#define PI acos(-1.0)
#define N 100005
#define MOD 2520
#define E 1e-12

typedef long long ll;
typedef char ch;
typedef double db;
const long long  INF = 0x3f3f3f3f3f3f3f3f;

using namespace std;


struct node
{
    ll w , h;
    int l , r;
}a[N];

int n = 0;
long long res[N] = {0};

int lowest()
{
    ll minv = INF , pos = 0;
    for(int i = 1;i <= n;i++)
        if(a[i].h < minv)
        {
            minv = a[i].h;
            pos = i;
        }
    return pos;
}
int update(int position)
{
    for(int i = 0;i<n;i++)
    {
        int left = a[position].l , right = a[position].r;

        if(a[left].h < a[position].h)
            position = left;
        else if(a[right].h < a[position].h)
            position = right;
        else
            return position;
    }
}
void guanshui(int position)
{
    int counter = 1;
    long long  sum = 0;
    while(counter <= N)
    {
        counter++;
        sum += a[position].w;
        res[position] = sum;
        int l = a[position].l , r = a[position].r;
        sum += (min(a[l].h , a[r].h) - a[position].h - 1) * a[position].w;

        a[l].r = r;
        a[r].l = l;

        if(a[l].h < a[r].h)
        {
            a[l].w += a[position].w;
            position = l;
        }
        else
        {
            a[r].w += a[position].w;
            position = r;
        }
        position = update(position);
    }
}
int main()
{
    cin >> n;
    int position = 0;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].w >> a[i].h;
    }
    for(int i = 0;i <= n+1;i++)
    {
        a[i].l = i-1;
        a[i].r = i+1;
    }
    a[0].w = 1;
    a[0].h = INF;

    a[n+1].w = 1;
    a[n+1].h = INF;

    position = lowest();
    guanshui(position);
    for(int i = 1;i <= n;i++)
    {
        cout << res[i] << endl;
    }
    return 0;
}