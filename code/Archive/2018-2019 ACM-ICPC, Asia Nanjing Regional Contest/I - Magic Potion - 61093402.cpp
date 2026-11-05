// Codeforces 101981 - I Magic Potion
// Contest: 2018-2019 ACM-ICPC, Asia Nanjing Regional Contest
// Submission: 61093402
// Verdict: Wrong answer on test 7

#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct edge{
    int from;
    int to;
    int nxt;
    edge(int f,int t,int n):from(f),to(t),nxt(n){}
};
vector<edge> edges;
vector<edge> edgem;
int n,m,k;
int egs[505];
int egm[505];
void addedge(int f,int t){
    edges.emplace_back(f,t,egs[f]);
    egs[f]=edges.size()-1;
}
void addedgem(int f,int t){
    edgem.emplace_back(f,t,egm[f]);
    egm[f]=edgem.size()-1;
}
bool vis[505];
int linker[505];
bool drugged[505];
bool finder(int num){
    if(num==-1){
        return true;
    }
    for(int i=egs[num];i!=-1;i=edges[i].nxt){
        int nxt=edges[i].to;
        if(!vis[nxt]){
            vis[nxt]=true;
            if(finder(linker[nxt])){
                linker[nxt]=num;
                return true;
            }
        }
    }
    return false;
}
int hungary(){
    int ans=0;
    memset(linker,-1,sizeof linker);
    for(int i=1;i<=m;i++){
        memset(vis,0,sizeof vis);
        if(finder(i)){
            ans++;
        }
    }
    return ans;
}
int linker2[505];
bool finder2(int num){
    if(num==-1){
        return true;
    }
    if(drugged[num]){
        return false;
    }
    for(int i=egs[num];i!=-1;i=edges[i].nxt){
        int nxt=edges[i].to;
        if(!vis[nxt]){
            vis[nxt]=true;
            if(finder2(linker2[nxt])){
                linker2[nxt]=num;
                return true;
            }
        }
    }
    return false;
}
int hungary2(){
    int ans=0;
    memset(linker2,-1,sizeof linker2);
    for(int i=1;i<=n;i++){
        if(linker[i]!=-1){
            drugged[linker[i]]=true;
        }
    }
    for(int i=1;i<=m;i++){
        if(drugged[i]){
            continue;
        }
        if(k==0){
            return ans;
        }
        memset(vis,0,sizeof vis);
        if(finder2(i)){
            ans++;
            k--;
        }
    }
    return ans;
}
void solve(){
    memset(egs,-1,sizeof egs);
    edges.clear();
    memset(drugged,0,sizeof drugged);
    scanf("%d%d",&m,&k);
    for (int i=1;i<=n;i++){
        int kk;
        scanf("%d",&kk);
        for (int j=0;j<kk;j++){
            int a;
            scanf("%d",&a);
            addedge(a,i);
        }
    }
    int ans=hungary();
    ans+=hungary2();
    printf("%d\n",ans);
}
int main(){
    //freopen("input.in","r",stdin);
	while (scanf("%d",&n)!=EOF)////
		solve();
	return 0;
}
////
