// Codeforces 1181 - A Chunga-Changa
// Contest: Codeforces Round 567 (Div. 2)
// Submission: 55624043
// Verdict: Wrong answer on pretest 10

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
bool cmp(ll x,ll y)
{
    return x>y;
}

ll a[maxn];
void BubbleSort1(ll *arr,ll sz)
{
    ll i = 0;
    ll j = 0;
    assert(arr);
    for(i=0;i<sz-1;i++){
        for(j=0;j<sz-i-1;j++){
            if(arr[j]>arr[j+1]){
                ll tmp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = tmp;
            }
        }
    }
}




int main(){
	ll x , y , z;
	ll t = 0 , r = 0 , r1 = 0 , r2 = 0 , e = 0;
	cin >> x >> y >> z;
	
	t = (x+y)/z;
	
	r = (x+y)%z;
	r1 = x%z;
	r2 = y%z;
	
	if(r1==0 ||r2==0)
	{
		e = 0;
		cout << t <<' '<< e;
		return 0;
	}
	e = min(z-r1,z-r2);
	cout << t <<' '<< e;
    return 0;
}
/*
int main(){
	ll x , y , z;
	int t;
	scanf("%d", &t);
	for(int i = 0;i < t;i++){
		
		scanf("%d%d%d", &x, &y, &z);
		
		
		if(x+y-z){
			if(x+y-z < x ||x+y-z < z){
				printf("-1\n");
				continue;
			}
			else{
				printf("%d\n", x + y -z);
			}
		}
		else{
			printf("%d\n", z + 1);
		}
	}
    return 0;
}

/*
 
int main(){
	ll t = 0 , x = 0 , y = 0 , z = 0;
	ll k = 0 , res = 0;
	cin >> t;
	for(ll i = 0;i < t;i++){
		
		cin >> x >> y >> z;
		res = k = x+y-z;
		
		if(k){
			if(k < 0){
				cout << -1 <<endl;
				continue;
			}
			else{
				if(k > 2000000000){
					for(int j = max(x,z)+1;j < k;j++){
						if(!(k%j)){
							if(j <= sqrt(k)){
								if( (x+y)%(k/j)==z){
									res = k/j;
									break;
								}
							}
							else{
								if( (x+y)%j==z){
									res = j;
									break;
								}
							}
						}
					}
				}
				cout << res << endl;
			}
		}
		else{
			cout << z+1 ;
		}
	}
    return 0;
}





int main()
{
	ll m , n , a , b , k , sum;
	while(1)
	{
		sum = 0;
		cin >> m >> n >> k;
		for(a = 1; 2*a < k && a <= m; a++)
		{
			for(b = 1; 2*(a + b) <= k && b <= n; b++)
			{
				sum += (m-a+1) * (n-b+1);
			}
		}
		cout << sum <<endl;
	}
	return 0;
}

int main()
{
	for(ll n = 0;n*n<=1000000000;n++)
	{
		cout <<setw(11)<< n*n <<',';
	}
}


int main()
{
    int T;
    cin>>T;
    while (T--)
    {
        ll n , sum = 0 , ave = 0 , ans = 0;
        cin >> n;
        for (int i=1; i<=n; i++)
        {
            cin >> a[i];
			sum+=a[i];
		}
        ave = sum/n;
        ll ov = sum-ave*n , t;
        t = ov;
        BubbleSort1(a+1,n);
        for (int i=1; i<=n; i++)
        {
            if (ov <= 0 ) break;
            ll dt = a[i] - ave;
            if (ov >= dt)
            {
                ov -= dt;
                a[i] = ave;
            }
            else
            {
                a[i] -= ov;
                ov = 0;
                break;
            }
        }
        for (int i = 1; i<=n; i++)
            ans += abs(a[i]-ave);
        ans /= 2;
        ans += t;
        cout << ans << endl;
    }
    return 0;
}







int main()
{
	long long int t , n , k , i , j ,c2;
	cin >> t;
	long long int a[] = {1,2,4,8,16,32,64,128,256,512,1024,2048,4096,8192,16384,32768,65536,131072,262144,524288,1048576,2097152,4194304,8388608,16777216,33554432,67108864,134217728,268435456,536870912,1073741824,2147483648,4294967296,8589934592,17179869184,34359738368,68719476736,137438953472,274877906944,549755813888,1099511627776,2199023255552,4398046511104,8796093022208,17592186044416,35184372088832,70368744177664,140737488355328,281474976710656,562949953421312,1125899906842624};
	
	for(i = 0;i<t;i++)
	{
		cin >> n >> k;
		c2 = 1<<k;
		
		if(n%a[k])
			cout << n/c2+1 << endl;
		else
			cout << n/c2 << endl;
	}
	return 0;
}



int main()
{
	int t = 0 , n = 0;
	int counter = 0;
	int a[10000] = {0};
	
	cin >> t;
	for(int i = 0;i<t;i++)
	{
		counter = 0;
		a[10000] = {0};
		cin >> n;
		
		if(n = 1)
		{
			cout << 0;
			continue;
		}
		
		for(int j = 0;j<n;j++)
		{
			cin >> a[j];
		}
		
	}
}
*/



