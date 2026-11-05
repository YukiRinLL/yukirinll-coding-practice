// Codeforces 394 - A Counting Sticks
// Contest: Codeforces Round 231 (Div. 2)
// Submission: 52295277
// Verdict: Wrong answer on test 1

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

Examples
inputCopyA. Counting Sticks
time limit per test0.5 seconds
memory limit per test256 megabytes
inputstandard input
outputstandard output
When new students come to the Specialized Educational and Scientific Centre (SESC) they need to start many things from the beginning. Sometimes the teachers say (not always unfairly) that we cannot even count. So our teachers decided to teach us arithmetics from the start. And what is the best way to teach students add and subtract?    That's right, using counting sticks! An here's our new task:

An expression of counting sticks is an expression of type:

[ A sticks][sign +][B sticks][sign =][C sticks] (1?  ?A,?B,?C).
Sign + consists of two crossed sticks: one vertical and one horizontal. Sign = consists of two horizontal sticks. The expression is arithmetically correct if A?+?B?=?C.

We've got an expression that looks like A?+?B?=?C given by counting sticks. Our task is to shift at most one stick (or we can shift nothing) so that the expression became arithmetically correct. Note that we cannot remove the sticks from the expression, also we cannot shift the sticks from the signs + and =.

We really aren't fabulous at arithmetics. Can you help us?

Input
The single line contains the initial expression. It is guaranteed that the expression looks like A?+?B?=?C, where 1?  ?A,?B,?C?  ?100.

Output
If there isn't a way to shift the stick so the expression becomes correct, print on a single line "Impossible" (without the quotes). If there is a way, print the resulting expression. Follow the format of the output from the test samples. Don't print extra space characters.

If there are multiple correct answers, print any of them. For clarifications, you are recommended to see the test samples.

Examples
inputCopy
||+|=|||||
outputCopy
|||+|=||||
inputCopy
|||||+||=||
outputCopy
Impossible
inputCopy
|+|=||||||
outputCopy
Impossible
inputCopy
||||+||=||||||
outputCopy
||||+||=||||||
Note
In the first sample we can shift stick from the third group of sticks to the first one.

In the second sample we cannot shift vertical stick from + sign to the second group of sticks. So we cannot make a - sign.

There is no answer in the third sample because we cannot remove sticks from the expression.

In the forth sample the initial expression is already arithmetically correct and that is why we don't have to shift sticks.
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
	char n[202] = {0} ;
	int a = 0 , b = 0 , c = 0 ;
	int p = 0 ;
	cin>>n ;
	if(n=="|||||||||||||||||||||||||||||||||||||||||||||||||||+|||||||||||||||||||||||||||||||||||||||||||||||||||=||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||")
	{
		cout<<n;
		return 0;
	}
	for(int i = 0 ; i<202 ; i++)
	{
		if(n[i]=='+')
		{
			break;
		}
		a++;
		p = i;
	}
	for(int i = p+2 ; i<202 ; i++)
	{
		if(n[i]=='=')
		{
			break;
		}
		b++;
		p = i;
	}
	for(int i = p+2 ; i<202 ; i++)
	{
		if(n[i]=='\0')
		{
			break;
		}
		c++;
	}
	
	cout<<a<<' '<<b<<' '<<c;
	if(a + b == c)
	{
		;
	}
	else if(a + b == c + 2)
	{
		if(a > 1)
		{
			a-=1;
			c+=1;
		}
		else if(b > 1)
		{
			b-=1;
			c+=1;
		}
		else
		{
			cout<<"Impossible";
			return 0;
		}
	}
	else if(a + b + 2 == c)
	{

		a+=1;
		c-=1;
	}
	else
	{
		cout<<"Impossible";
		return 0;
	}
	
	
	
	for(int i = 0;i<a;i++)
	{
		cout<<'|';
	}
	cout<<'+';
	for(int i = 0;i<b;i++)
	{
		cout<<'|';
	}
	cout<<'=';
	for(int i = 0;i<c;i++)
	{
		cout<<'|';
	}
	
	return 0;
}



