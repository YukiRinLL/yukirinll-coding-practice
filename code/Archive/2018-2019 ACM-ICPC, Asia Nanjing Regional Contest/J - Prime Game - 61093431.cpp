// Codeforces 101981 - J Prime Game
// Contest: 2018-2019 ACM-ICPC, Asia Nanjing Regional Contest
// Submission: 61093431
// Verdict: Wrong answer on test 1

#include<cstdio>
#include<cstring>
#include<algorithm>
#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<queue>
#include<cmath>
#define lson l,m,rt<<1
#define rson m+1,r,rt<<11
#define IN freopen("input.txt","r",stdin)
#define mst(x,y) memset(x,y,sizeof(x));
#define debug(x) cout<< #x <<" = "<< (x) <<endl;
#define min(x,y) x>y?y:x
#define max(x,y) x>y?x:y
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
typedef unsigned long long ull;
const int mod = 1e6+3;
const int INF = 0x3f3f3f3f;
const int LINF = 0x3f3f3f3f3f3f3f3f;
const int maxn = 1e6+5;
int n;
int a[maxn];
vector<int> fac[maxn];
vector<int> res[maxn];
bool prime[maxn];
void seive() {
    mst(prime,true);
    for(int i=2; i<=maxn-1; i++) {
        if(!prime[i])continue;
        fac[i].push_back(i);
        for(int j=i+i; j<=maxn-1; j+=i) {
            prime[j] =false;
            fac[j].push_back(i);
        }
    }
}
int main() {
    IN;
    scanf("%d",&n);
    for(int i=1; i<=n; i++)scanf("%d",&a[i]);
    seive();
    for(int i=1; i<=n;i++){
        scanf("%d",&a[i]);
        for(int j=0;j<fac[a[i]].size();j++){
            int temp = fac[a[i]][j];
            res[temp].push_back(i);
        }
    }
    ll sum = 0;
    for(int i=2;i<=maxn-1;i++){
        for(int j=0;j<(int)res[i].size()-1;j++)sum += (ll)(res[i][j+1]-res[i][j])*(res[i][j]);//res[i].size()要转化乘int,否则会报错
        if(res[i].size())sum+=(ll)((ll)res[i].back()*(n + 1-res[i].back()));
    }
    printf("%lld\n",sum);
    return 0;
}


