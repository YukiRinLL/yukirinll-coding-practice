// Codeforces 101981 - D Country Meow
// Contest: 2018-2019 ACM-ICPC, Asia Nanjing Regional Contest
// Submission: 61093457
// Verdict: Accepted

#include <cstdio>
#include <cstring>
#include <queue>
#include <cmath>
#include <algorithm>
#include <set>
#include <iostream>
#include <map>
#include <stack>
#include <string>
#include <vector>
#define  pi acos(-1.0)
#define  eps 1e-8
#define  fi first
#define  se second
#define  rtl   rt<<1
#define  rtr   rt<<1|1
#define  bug         printf("******\n")
#define  mem(a,b)    memset(a,b,sizeof(a))
#define  name2str(x) #x
#define  fuck(x)     cout<<#x" = "<<x<<endl
#define  f(a)        a*a
#define  sf(n)       scanf("%d", &n)
#define  sff(a,b)    scanf("%d %d", &a, &b)
#define  sfff(a,b,c) scanf("%d %d %d", &a, &b, &c)
#define  sffff(a,b,c,d) scanf("%d %d %d %d", &a, &b, &c, &d)
#define  pf          printf
#define  FRE(i,a,b)  for(i = a; i <= b; i++)
#define  FREE(i,a,b) for(i = a; i >= b; i--)
#define  FRL(i,a,b)  for(i = a; i < b; i++)+
#define  FRLL(i,a,b) for(i = a; i > b; i--)
#define  FIN         freopen("data.txt","r",stdin)
#define  gcd(a,b)    __gcd(a,b)
#define  lowbit(x)   x&-x
using namespace std;
typedef long long  LL;
typedef unsigned long long ULL;
const int mod = 1e9 + 7;
const int maxn = 2e5 + 10;
const int INF = 0x3f3f3f3f;
const LL INFLL = 0x3f3f3f3f3f3f3f3fLL;
int n;
struct node {
    double p[3];
} qu[maxn];
double cal ( node a ) {
    double cnt = 0;
    for ( int i = 0 ; i < n ; i++ )
        cnt = max ( cnt, sqrt ( ( a.p[0] - qu[i].p[0] ) * ( a.p[0] - qu[i].p[0] ) + ( a.p[1] - qu[i].p[1] ) * ( a.p[1] - qu[i].p[1] ) + ( a.p[2] - qu[i].p[2] ) * ( a.p[2] - qu[i].p[2] ) ) );
    return cnt;
}
node check ( int cnt, node now ) {
    if ( cnt >= 3 ) return  now;
    node ans1, ans2, ans, temp1, temp2;
    double l = -100000, r = 100000, ll, rr;
    ans = temp1 = temp2 = now;
    while ( eps < r - l ) {
        ll = ( 2 * l + r ) / 3, rr = ( 2 * r + l ) / 3;
        temp1.p[cnt] = ll, temp2.p[cnt] = rr;
        ans1 = check ( cnt + 1, temp1 );
        ans2 = check ( cnt + 1, temp2 );
        if ( cal ( ans1 ) > cal ( ans2 ) ) ans = ans1, l = ll;
        else r = rr, ans = ans2;
    }
    return ans;
}
int main()  {
    while ( ~sf ( n ) ) {
        for ( int i = 0 ; i < n ; i++ ) scanf ( "%lf%lf%lf", &qu[i].p[0], &qu[i].p[1], &qu[i].p[2] );
        node ans;
        printf ( "%lf\n", cal ( check ( 0, ans ) ) );
    }
    return 0;
}
