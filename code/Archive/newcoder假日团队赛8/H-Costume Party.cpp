//newcoder假日团队赛8 H-Costume Party
//链接：https://ac.nowcoder.com/acm/contest/1069/H
//时间限制：C/C++ 1秒，其他语言2秒
//
//空间限制：C/C++ 32768K，其他语言65536K
//64bit IO Format: %lld
//题目描述
//It's Halloween! Farmer John is taking the cows to a costume party, but unfortunately he only has one costume. The costume fits precisely two cows with a length of S (1 <= S <= 1,000,000). FJ has N cows (2 <= N <= 20,000) conveniently numbered 1..N; cow i has length Li (1 <= Li <= 1,000,000). Two cows can fit into the costume if the sum of their lengths is no greater than the length of the costume. FJ wants to know how many pairs of two distinct cows will fit into the costume.
//输入描述:
//* Line 1: Two space-separated integers: N and S
//* Lines 2..N+1: Line i+1 contains a single integer: Li
//输出描述:
//* Line 1: A single integer representing the number of pairs of cows FJ can choose. Note that the order of the two cows does not matter.
//示例1
//输入
//4 6
//3
//5
//2
//1
//输出
//4
//说明
//The four pairs are as follows: cow 1 and cow 3; cow 1 and cow 4; cow 2 and cow 4; and finally cow 3 and cow 4.
//
//算法思想
//　　采用哈希的办法先用计数数组把当前状态的分布情况存储下来
//　　压缩状态从n^2到m
//　　从上界的一半开始 往左边移动基准
//　　对于每一个基准 i ，在 i ~ limit - i 范围内（除去当前的元素）的元素都可以与当前元素配对
//　　每次可以匹配的元素个数用前缀和的形式不断更新
//　　时间复杂度O（m）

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
const double pi=acos(-1.0);
const int N=1e5+10;


ll l[1000005] = {0};
int main()
{
    ll n  = 0 , s = 0 , L = 0;
    cin >> n >> s;
    for(int i = 1;i<=n;i++)
    {
        cin >> L;
        l[L]++;
    }
    int counter = 0;
    if(s % 2)
    {
        int right = 0;
        for(ll i = s/2;i>=1;i--)
        {
            right += l[s-i] +l[i] -1;
            counter += l[i] * right -l[i]*(l[i]-1)/2;
            right += 1;
        }
    }
    else
    {
        if(l[s/2] > 1)
            counter += l[s/2]*(l[s/2]-1)/2;
        int right = l[s/2];
        for(ll i = s/2-1;i>=1;i--)
        {
            right += l[s-i] +l[i] -1;
            counter += l[i] * right -l[i]*(l[i]-1)/2;
            //cout<<i<<' '<<right<<' '<<counter<<endl;
            right += 1;
        }
    }
    cout << counter << endl;
    return 0;
}


//队友用二分的做法 时间复杂度O（n*logn）
//甚至很迷的是这道题暴力居然都过了 适当优化的暴力做法
//
//#include <iostream>
//#include <cstdio>
//#include <algorithm>
//
//using namespace std;
//
//const int N = 3e5;
//int a[N], b[1000010] = {0};
//long long s[1000010];
//int main()
//{
//    int n, k, m = 0;
//    cin>>n>>k;
//    for(int i = 0; i < n; i ++ ) {
//        scanf("%d", &a[i]);
//        m = max(m, a[i]);
//        b[a[i]]++;
//    }//读入
//    sort(a,a+n);
//    int half = k / 2;
//    int count = 0;
//    for(int i = 0; i < n; i ++ ) {
//        if(a[i] <= half) count ++;
//        else break;
//    }
//    long long ans = count * (count - 1) / 2;
//    s[0] = 0;
//    for(int i = 1; i <= k; i ++ ) s[i] = s[i - 1] + b[i];
//    for(int i = 0; a[i] < half; i += b[a[i]] ){
//        long long  cnt = s[k - a[i]] - s[half];
//        ans += cnt * b[a[i]];
//    }
//    if(k%2 != 0) ans += b[half] * b[half + 1];
//    //ans += b[half] * (b[half] - 1) / 2;
//    printf("%lld",ans);
//    return 0;
//}