/*
I - Parentheses Matching
https://vjudge.net/contest/386223#problem/I

Given a string P
InputThere are several test cases.

The first line contains an integer TOutputFor each test case, output in one line "No solution!" (without quotes) if no solution exists, or otherwise the smallest possible solution in lexicographical order. Note that the output characters are case-sensitive.
Sample Input

5
*))*)
*(*)*
*)*(*
******
((***)()((**
Sample Output

No solution!
()
()()

(())()(())
*/

//手写栈 贪心做匹配
//参考了https://www.cnblogs.com/lipoicyclic/p/13396109.html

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
const int inf=0x3f3f3f3f;
//const int maxn=1e5+10;
const int maxn=5000005;
const int maxm=100+10;
const int N=2e5+10;
const int mod=1e9+7;


bool ima[maxn] = {0};
char S[maxn];
int sum_l[maxn] = {0};
int sum_r[maxn] = {0};
int L = 0;
int counter_l = 0, counter_r = 0;
stack<int> s;
stack<char> star;
int main()
{
    int T = 0;
    cin >> T;
    while(T--)
    {
        cin >> S;
        L = strlen(S);

        counter_l = 0, counter_r = 0;
        while(s.size() > 0)
        {
            s.pop();
        }
        for(int i = 0;i<L;i++)
        {
            if(S[i] == '(')
            {
                s.push(i);
                ima[i] = 0;
            }
            if(S[i] == ')')
            {
                if(s.size() > 0)
                {
                    int pos = s.top();
                    s.pop();
                    ima[pos] = 1;
                    ima[i] = 1;
                }
                else
                {
                    ima[i] = 0;
                    continue;
                }
            }
            if(S[i] == '*')
            {
                ima[i] = 0;
                continue;
            }
        }
        for(int i = 0;i<L;i++)
        {
            if(ima[i] || S[i] == '*')
            {
                continue;
            }
            else
            {
                if(S[i] == '(') counter_l++;
                if(S[i] == ')') counter_r++;
            }

        }
        int p = 0;
        int s1 = 0, s2 = 0;
        sum_r[L] = 0;
        sum_l[L] = 0;
        for(int i = 0;i<L;i++)
        {
            if(i == 0)
            {
                if(!ima[i] && S[i] == '(')
                {
                    sum_l[0] = 1;
                }
                else
                {
                    sum_l[0] = 0;
                }
                continue;
            }
            sum_l[i] = sum_l[i - 1];
            if(!ima[i] && S[i] == '(')
            {
                sum_l[i] += 1;
            }
        }
        for(int i = L-1;i>=0;i--)
        {
            sum_r[i] = sum_r[i+1];
            if(!ima[i] && S[i] == ')')
            {
                sum_r[i] += 1;
            }
        }
        bool flag = 1;
        while(star.size() > 0)
        {
            star.pop();
        }

        for(p = 0;p<L;p++)
        {
            if(ima[p])
            {
                continue;
            }
            if(S[p] == '(')
            {
                break;
            }
            if(S[p] == ')')
            {
                if(star.size() < counter_r - sum_r[p+1])
                {
                    flag = 0;
                    break;
                }
            }
            if(S[p] == '*')
            {
                star.push('*');
            }
            if(S[p] == '*' && s1 < counter_r)
            {
                S[p] = '(';
                s1 += 1;
            }
        }
        while(star.size() > 0)
        {
            star.pop();
        }
        for(p = L-1;p>=0;p--)
        {
            if(ima[p])
            {
                continue;
            }
            if(S[p] == ')')
            {
                break;
            }
            if(S[p] == '(')
            {
                if(star.size() < counter_l-sum_l[p-1])
                {
                    flag = 0;
                    break;
                }
            }
            if(S[p] == '*') star.push('*');
            if(S[p] == '*' && s2 < counter_l)
            {
                S[p] = ')';
                s2 += 1;
            }
        }

        if(!(s1 == counter_r && s2 == counter_l && flag))
        {
            cout << "No solution!" <<endl;
        }
        else
        {
            for(int i = 0;i<L;i++)
            {
                if(S[i] == '*')
                {
                    continue;
                }
                cout << S[i];
            }
            cout << endl;
        }
    }
    return 0;
}