//http://codeforces.com/contest/1260/problem/B
//B. Obtain Two Zeroes
//time limit per test
//1 second
//memory limit per test
//256 megabytes
//input
//standard input
//output
//standard output
//You are given two integers a
//
//During each operation you should choose any positive integer x
//Is it possible to make a
//Your program should answer t
//
//Input
//The first line contains one integer t
//
//Then the test cases follow, each test case is represented by one line containing two integers a
//
//Output
//For each test case print the answer to it — YES if it is possible to make a
//
//You may print every letter in any case you want (so, for example, the strings yEs, yes, Yes and YES will all be recognized as positive answer).
//
//Example
//input
//3
//6 9
//1 1
//1 2
//output
//YES
//NO
//YES
//Note
//In the first test case of the example two operations can be used to make both a
//
//choose x=4
//choose x=1
//题意：
//　　每次给定两个数
//　　可以对两个数进行若干次操作
//　　每次操作在一个数上减掉x，在另一个数上减掉2x
//　　输出是否能同时变成0
//解法：
//　　不放设两个数a、b，且 a < b
//　　则 b > 2a 时无解（不存在 x 使得b - 2x = a - x = 0）
//　　每次操作先让a减少2，b减少1；再让a减少1，b减少2，
//　　这样一组操作后，两个数同时减少3，
//　　两个数在同时减少 3n 后，能变成1 : 2的整数就可解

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

int main()
{
    int  a , b , t;
    cin >>t;
    while(t--)
    {
        cin >>a >>b;
        if(a>b)
        {
            int change = a;
            a = b;
            b = change;
        }
        if((2*a-b)<0)
        {
            cout <<"NO" <<endl;
            continue;
        }
        if((2*a-b)%3)
        {
            cout <<"NO" <<endl;
            continue;
        }
        else
        {
            cout <<"YES" <<endl;
            continue;
        }
    }
    return 0;
}

/*
3

1 1 !
1 2
2 2 !
*/