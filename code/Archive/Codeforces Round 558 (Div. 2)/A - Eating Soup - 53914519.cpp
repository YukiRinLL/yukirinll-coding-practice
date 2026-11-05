// Codeforces 1163 - A Eating Soup
// Contest: Codeforces Round 558 (Div. 2)
// Submission: 53914519
// Verdict: Accepted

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

using namespace std;

typedef long long ll;
typedef char ch;
typedef double db;

int main()
{
	int a = 0;
	int n , m;
	cin >> n >> m;
	
	if(m == 0)
	{
		cout<<1;
		return 0;
	}
	
	if(n % 2 == 0)
	{
		if(m <= n/2)
		{
			cout << m;
			return 0;	
		}
		else
		{
			cout<<n - m;
			return 0;
		}
	}
	else
	{
		if(m <= n/2)
		{
			cout << m;
			return 0;	
		}
		else if(m ==n/2+1)
		{
			cout << n/2;
			return 0;	
		}
		else
		{
			cout<<n - m;
			return 0;
		}
	}
	
	
}



