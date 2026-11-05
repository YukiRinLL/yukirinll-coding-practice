// Codeforces 1260 - C Infinite Fence
// Contest: Educational Codeforces Round 77 (Rated for Div. 2)
// Submission: 65864535
// Verdict: Wrong answer on test 3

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

int n = 0;
char a[20];
int a1[6];
char s;
bool compare(int a, int b)
{
	return a < b;//    
}



int main()
{
	int  t= 0;
	int a , b , k;
	cin >>t;
	while(t--)
	{
		cin >>a >>b >>k;
		if(a > b)
		{
			int change = a;
			a = b;
			b = change;
		}
		if(b/a >= k)
		{
			if(a == 2 && b/a == k)
			{
				cout <<"OBEY" <<endl;
				continue;
			}
			else if(b%a == 0 && b/a == k)
				{
					cout <<"OBEY" <<endl;
					continue;
				}
			else
			{
				{
					cout <<"REBEL" <<endl;
					continue;
				}
			}
			
		}
		else
		{
			cout <<"OBEY" <<endl;
			continue;
		}
		
	}
	return 0;
}
/*

*/

