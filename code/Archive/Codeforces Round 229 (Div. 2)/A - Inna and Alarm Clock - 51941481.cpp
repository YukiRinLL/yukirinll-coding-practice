// Codeforces 390 - A Inna and Alarm Clock
// Contest: Codeforces Round 229 (Div. 2)
// Submission: 51941481
// Verdict: Wrong answer on test 1

/*
A. Pages
time limit per test1 second
memory limit per test256 megabytes
inputstandard input
outputstandard output
User ainta is making a web site. This time he is going to make a navigation of the pages. In his site, there are n pages numbered by integers from 1 to n. Assume that somebody is on the p-th page now. The navigation will look like this:

<< p?-?k p?-?k?+?1 ... p?-?1 (p) p?+?1 ... p?+?k?-?1 p?+?k >>
When someone clicks the button "<<" he is redirected to page 1, and when someone clicks the button ">>" he is redirected to page n. Of course if someone clicks on a number, he is redirected to the corresponding page.

There are some conditions in the navigation:

If page 1 is in the navigation, the button "<<" must not be printed.
If page n is in the navigation, the button ">>" must not be printed.
If the page number is smaller than 1 or greater than n, it must not be printed.
 
You can see some examples of the navigations. Make a program that prints the navigation.

Input
The first and the only line contains three integers n, p, k (3?  ?n?  ?100; 1?  ?p?  ?n; 1?  ?k?  ?n)

Output
Print the proper navigation. Follow the format of the output from the test samples.

Examples
inputCopy
17 5 2
outputCopy
<< 3 4 (5) 6 7 >> 
inputCopy
6 5 2
outputCopy
<< 3 4 (5) 6 
inputCopy
6 1 2
outputCopy
(1) 2 3 >> 
inputCopy
6 2 2
outputCopy
1 (2) 3 4 >>
inputCopy
9 6 3
outputCopy
<< 3 4 5 (6) 7 8 9
inputCopy
10 6 3
outputCopy
<< 3 4 5 (6) 7 8 9 >>
inputCopy
8 5 4
outputCopy
1 2 3 4 (5) 6 7 8 
*/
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
	int i[100] = {0};
	int j[100] = {0};
	int n;
	cin >> n;
	int a , b;
	for(int k = 0;k<n;k++)
	{
		cin >> a >> b;
		i[a-1] = 1;
		j[b-1] = 1;
	}
	int counter1 = 0;
	int counter2 = 0;
	for(int k = 0;k<100;k++)
	{
		if(i[k]==1)
		{
			counter1++;
		}
	}
	for(int k = 0;k<100;k++)
	{
		if(j[k]==1)
		{
			counter2++;
		}
	}
	if(counter1<counter2)
	{
		cout<<counter1;
	}
	else
	{
		cout<<counter2;
	}
	return 0;
}



