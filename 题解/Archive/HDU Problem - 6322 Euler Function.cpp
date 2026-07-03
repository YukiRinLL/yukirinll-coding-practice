//D - Problem D. Euler Function HDU - 6322
//In number theory, Euler's totient function φ(n)
//InputThe first line of the input contains an integer T(1≤T≤100000)OutputFor each test case, print a single line containing an integer, denoting the answer.
//Sample Input
//
//2
//1
//2
//Sample Output
//
//5
//7
//
//给定k，求第k 小的数n，满足φ(n) 是合数。
//1 ≤ k ≤ 109。
//Shortest judge solution: 150 bytes
//
//打表找规律
//
//当且仅当n = 1, 2, 3, 4, 6 时，φ(n) 不是合数。
//
//这里不作数学证明

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ll t , k;
    cin >> t;
    while(t--)
    {
        cin >> k;
        if( k == 1)
            cout << 5<<endl;
        else cout << k+5<<endl;
    }
    return 0;
}