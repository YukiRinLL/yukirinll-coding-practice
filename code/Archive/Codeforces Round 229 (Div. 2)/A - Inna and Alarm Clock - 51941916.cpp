// Codeforces 390 - A Inna and Alarm Clock
// Contest: Codeforces Round 229 (Div. 2)
// Submission: 51941916
// Verdict: Accepted

/*
A. Inna and Alarm Clock
time limit per test1 second
memory limit per test256 megabytes
inputstandard input
outputstandard output
Inna loves sleeping very much, so she needs n alarm clocks in total to wake up. Let's suppose that Inna's room is a 100?  ?100 square with the lower left corner at point (0,?0) and with the upper right corner at point (100,?100). Then the alarm clocks are points with integer coordinates in this square.

The morning has come. All n alarm clocks in Inna's room are ringing, so Inna wants to turn them off. For that Inna has come up with an amusing game:

First Inna chooses a type of segments that she will use throughout the game. The segments can be either vertical or horizontal.
Then Inna makes multiple moves. In a single move, Inna can paint a segment of any length on the plane, she chooses its type at the beginning of the game (either vertical or horizontal), then all alarm clocks that are on this segment switch off. The game ends when all the alarm clocks are switched off.
Inna is very sleepy, so she wants to get through the alarm clocks as soon as possible. Help her, find the minimum number of moves in the game that she needs to turn off all the alarm clocks!

Input
The first line of the input contains integer n (1?  ?n?  ?105)    the number of the alarm clocks. The next n lines describe the clocks: the i-th line contains two integers xi, yi    the coordinates of the i-th alarm clock (0?  ?xi,?yi?  ?100).

Note that a single point in the room can contain any number of alarm clocks and the alarm clocks can lie on the sides of the square that represents the room.

Output
In a single line print a single integer    the minimum number of segments Inna will have to draw if she acts optimally.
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
	int i[101] = {0};
	int j[101] = {0};
	int n;
	cin >> n;
	int a , b;
	for(int k = 0;k<n;k++)
	{
		cin >> a >> b;
		i[a] = 1;
		j[b] = 1;
	}
	int counter1 = 0;
	int counter2 = 0;
	for(int k = 0;k<101;k++)
	{
		if(i[k]==1)
		{
			counter1++;
		}
	}
	for(int k = 0;k<101;k++)
	{
		if(j[k]==1)
		{
			counter2++;
		}
	}
	if(counter1 < counter2)
	{
		cout << counter1;
	}
	else
	{
		cout << counter2;
	}
	return 0;
}



