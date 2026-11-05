// Codeforces 393 - A Nineteen
// Contest: Codeforces Round 230 (Div. 2)
// Submission: 51901995
// Verdict: Accepted

/*
A. Nineteen
time limit per test1 second
memory limit per test256 megabytes
inputstandard input
outputstandard output
Alice likes word "nineteen" very much. She has a string s and wants the string to contain as many such words as possible. For that reason she can rearrange the letters of the string.

For example, if she has string "xiineteenppnnnewtnee", she can get string "xnineteenppnineteenw", containing (the occurrences marked) two such words. More formally, word "nineteen" occurs in the string the number of times you can read it starting from some letter of the string. Of course, you shouldn't skip letters.

Help her to find the maximum number of "nineteen"s that she can get in her string.

Input
The first line contains a non-empty string s, consisting only of lowercase English letters. The length of string s doesn't exceed 100.

Output
Print a single integer    the maximum number of "nineteen"s that she can get in her string.

Examples
input
nniinneetteeeenn
output
2
input
nneteenabcnneteenabcnneteenabcnneteenabcnneteenabcii
output
2
input
nineteenineteen
output
2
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

int min(int a , int b , int c , int d)
{
	int r = a;
	if(b<r)
		r = b;
	if(c<r)
		r = c;
	if(d<r)
		r = d;
	return r;
}

int main()
{
	int n = 0 , e = 0 , i = 0 , t = 0;
	int m = 0;
	ch a[100];
	cin >> a;
	for(int j = 0; j<100; j++)
	{
		if(a[j] == 'n')
		{
			n++;
		}
		else if(a[j] == 'e')
		{
			e++;
		}
		else if(a[j] == 'i')
		{
			i++;
		}
		else if(a[j] == 't')
		{
			t++;
		}
	}
	m = min((n-1)/2 , e/3 , i , t);
	cout<<m;
}



