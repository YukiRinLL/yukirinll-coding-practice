// Codeforces 101981 - K Kangaroo Puzzle
// Contest: 2018-2019 ACM-ICPC, Asia Nanjing Regional Contest
// Submission: 61093484
// Verdict: Accepted

#include<bits/stdc++.h>
using namespace std;

int main()
{
	srand(time(0));
	char t[]={'U','D','L','R'};
	for (int i=0;i<50000;i++) putchar(t[rand()&3]);
	puts("");
}

