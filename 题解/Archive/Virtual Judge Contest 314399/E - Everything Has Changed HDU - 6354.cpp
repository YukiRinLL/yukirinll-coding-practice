//E - Everything Has Changed HDU - 6354
//https://vjudge.net/contest/314399#problem/E
//
//Edward is a worker for Aluminum Cyclic Machinery. His work is operating mechanical arms to cut out designed models. Here is a brief introduction of his work.
//Assume the operating plane as a two-dimensional coordinate system. At first, there is a disc with center coordinates (0,0)
//
//Input
//
//The first line contains one integer T
//
//Output
//
//For each test case, print the perimeter of the remaining area in one line. Your answer is considered correct if its absolute or relative error does not exceed 10−6Sample Input
//
//1
//4 10
//6 3 5
//10 -4 3
//-2 -4 4
//0 9 1
//Sample Output
//81.62198908430238475376



#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <cmath>
#include <math.h>
#include <cstring>
#include <string>
#include <queue>
#include <deque>
#include <stack>
#include <stdlib.h>
#include <list>
#include <map>
#include <utility>
#include <time.h>
#include <set>
#include <bitset>
#include <vector>
#define ms(a,b) memset(a,b,sizeof(a))
#define ll long long

using namespace std;

const int maxn = 100+10;
const int INF = 0x3f3f3f3f;

double dis(double x1,double y1){
    return sqrt(x1 * x1 + y1 * y1);
}
int main(){
    int t;
    double pi = acos(-1.0);
    char n[12];
    cin >> t;
    while(t--){
       double ans;
       double R;
       int m;
       cin >> m;
       scanf ("%lf",&R);
       ans = 2 * R * pi;
       while(m--)
       {
           double x,y,r;
           scanf("%lf%lf%lf",&x,&y,&r);
           double dist = dis(x,y);
           if(dist + r == R)
           {
                ans += 2 * r * pi;
           }
           else if(dist >= r + R || dist + r < R)
           {
                continue;
           }
           else
           {
                double del = acos((R * R + dist * dist - r * r) / (2 * dist * R));
                double si = acos((r * r + dist * dist - R * R) / (2 * dist * r));
                ans = ans - del * R * 2 + si * r * 2;
            }
       }
       printf("%lf\n",ans);
    }
    return 0;
}