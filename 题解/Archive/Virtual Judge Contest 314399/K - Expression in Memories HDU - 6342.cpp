//K - Problem K. Expression in Memories HDU - 6342
//Sample Input
//5
//?????
//0+0+0
//?+*??
//?0+?0
//?0+0?
//Sample Output
//11111
//0+0+0
//IMPOSSIBLE
//10+10
//IMPOSSIBLE
//
//判断字符串是否符合格式
//分为数字、运算符、问号考虑，注意首尾位置特殊情况

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    char s[1005];
    cin >> t;
    for(int T = 0;T<t;T++)
    {
        cin >> s;
        for(int i = 0;i < strlen(s);i++)
        {
            if(s[i] == '?')
            {
                if(!isdigit(s[i-2]) && s[i-1] == '0' )
                    s[i] = '+';
                else
                    s[i] = '1';
            }
        }
        int flag = 0;
        for(int i = 0; i < strlen(s); i++)
        {
            if(!isdigit(s[i]))
            {
                if( !isdigit(s[i+1]) )
                    flag = 1;
            }
            else if( s[i] == '0' )
            {
                if( !isdigit(s[i-1]) && isdigit(s[i+1]) )
                    flag = 1;
            }
        }
        if(!isdigit(s[0]) || !isdigit(s[strlen(s)-1]))
            flag = 1;
        if(flag)
        cout << "IMPOSSIBLE\n";
        else
            cout << s << endl;
    }
    return 0;
}