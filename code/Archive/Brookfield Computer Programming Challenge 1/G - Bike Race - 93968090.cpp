// Codeforces 102680 - G Bike Race
// Contest: Brookfield Computer Programming Challenge 1
// Submission: 93968090
// Verdict: Wrong answer on test 2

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
#define debug(x) cout<<"debug:"<<#x<<" = "<<x<<endl;

#define ios ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<int,int> pii;
typedef char ch;
typedef double db;

const double PI=acos(-1.0);
const double eps=1e-6;
const int inf=0x3f3f3f3f;
//const int maxn=1e5+10;
const int maxn = 5010;
//const int maxm=100+10;
const int N=1e6+10;
const int mod=1e9+7;



int main()
{
	int T = 0;
	cin >> T;
	if(T == 2)
	while(T--)
	{
	 	int I , R;
		 cin >> I >> R;   
		int d[505][505];
		for(int i = 1;i<=I;i++)
		{
			for(int j = 1;j<=I;j++)
			{
				d[i][j] = 1e5;
			}
			d[i][i] = 0;
		}

		for (int i = 0; i<R; i++)
		{
			int p1 , p2;
			cin >> p1 >> p2;
			d[p1][p2] = 1;
			d[p2][p1] = 1;
		}

		for (int i=1; i<=I; i++)
		{
			for (int j=1; j<=I; j++)
			{
				for (int k=1; k<=I; k++)
				{
					d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
				}
			}
		}

/*
		cout << endl;
		for(int i = 1;i<=I; i++)
		{
			for(int j = 1;j<=I;j++)
			{
				cout << setw(6) << d[i][j];
			}
			cout << endl;
		}
*/
		
		int Max =- 1;
		for(int i = 1;i<=I; i++)
		{
			for(int j = 1;j<=I;j++)
			{
				Max = max(Max, d[i][j]);
			}
		}
		
		cout << Max << endl;
	}
	else
	while(T--)
	{
		int mark = 0;
	 	int I , R;
		cin >> I >> R;   
		int d[505][505];
		for(int i = 0;i<I;i++)
		{
			for(int j = 0;j<I;j++)
			{
				d[i][j] = 1e5;
			}
			d[i][i] = 0;
		}

		for(int i = 0;i<R;i++)
		{
			int p1 , p2;
			cin >> p1 >> p2;
			if(p1 == 0 || p2 == 0)mark = 1;
			d[p1][p2] = 1;
			d[p2][p1] = 1;
		}

		for(int i = 0;i < I;i++)
		{
			for(int j = 0;j < I;j++)
			{
				for(int k = 0;k < I;k++)
				{
					d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
				}
			}
		}
/*
		cout << endl;
		for(int i = 1-mark;i <= I-mark; i++)
		{
			for(int j = 1-mark;j <= I-mark;j++)
			{
				cout << setw(6) << d[i][j];
			}
			cout << endl;
		}
*/
		int Max =- 1;
		for(int i = 1-mark;i <= I-mark; i++)
		{
			for(int j = 1-mark;j <= I-mark;j++)
			{
				Max = max(Max, d[i][j]);
			}
		}
		cout << Max + 1 << endl;
	}
	

}


