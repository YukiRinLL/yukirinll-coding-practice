//newcoder假日团队赛7 K-Game of Lines
//链接：https://ac.nowcoder.com/acm/contest/997/K
//
//时间限制：C/C++ 1秒，其他语言2秒
//空间限制：C/C++ 32768K，其他语言65536K
//64bit IO Format: %lld
//题目描述
//
//Farmer John has challenged Bessie to the following game: FJ has a board with dots marked at N (2 ≤ N ≤ 200) distinct lattice points. Dot i has the integer coordinates Xi and Yi (-1,000 ≤ Xi ≤ 1,000; -1,000 ≤ Yi ≤ 1,000).
//Bessie can score a point in the game by picking two of the dots and drawing a straight line between them; however, she is not allowed to draw a line if she has already drawn another line that is parallel to that line. Bessie would like to know her chances of winning, so she has asked you to help find the maximum score she can obtain.
//输入描述:
//
//* Line 1: A single integer: N
//* Lines 2..N+1: Line i+1 describes lattice point i with two space-separated integers: Xi and Yi.
//输出描述:
//
//* Line 1: A single integer representing the maximal number of lines Bessie can draw, no two of which are parallel.
//示例1
//输入
//
//4
//-1 1
//-2 0
//0 0
//1 1
//输出
//4
//说明
//Bessie can draw lines of the following four slopes: -1, 0, 1/3, and 1.



//排个序再特判一下就出来了

#include <iostream>
#include <cstdio>

using namespace std;

typedef long long ll;
typedef char ch;
typedef double db;

void quick_sort(double q[],int l,int r)
{
    if(l >= r) return;

    int i=l-1,j=r+1;
    double x=q[(l + r) >> 1];
    while(i<j){
        do i ++; while (q[i] < x);
        do j --; while (q[j] > x);
        if(i < j) swap(q[i] , q[j]);
    }
    quick_sort(q, l, j);
    quick_sort(q, j + 1, r);
}

int main()
{
    double x[300] = {0};
    double y[300] = {0};
    double a[50000] = {0};
    int marker = 0;
    int n, score = 0;

    cin >> n;
    for(int j = 0;j<n;j++)
    {
        scanf("%lf %lf",&x[j],&y[j]);
    }
    int L = 0;
    for(int j = 0;j<n-1;j++)
    {
        for(int k = j+1;k<n;k++)
        {
            if(x[j] == x[k])
            {
                marker = 1;
            }
            else
            {
                a[L++] = double(y[k]-y[j])/(x[k]-x[j]);
            }
        }
    }
        //cout<<score<<endl;
    quick_sort(a,0,L-1);

        /*for(int j = 0;j<L;j++)
        {
            cout<<a[j]<<" ";
        }*/
    if(n > 2)
    {
            for(int j = 0;j<L-1 ;j++)
        {
            if(a[j]!=a[j+1]) score++;
        }
        score++;
    }
    if(marker)
    {
        score+=1;
           // cout<<'!';
    }
    if(L == 0) score--;
    cout<<score<<endl;
    return 0;
}


//　　之前因为有个暴力+1
//　　所以当所有点在一条直线上且斜率不存在的时候会重复计数
//　　这个故事告诉我们不能随便暴力+
//　　错误代码（供自己反省）

//
//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
//typedef long long ll;
//typedef char ch;
//typedef double db;
//
//int cmp(const void * a, const void * b)
//{
//      return((*(double*)a-*(double*)b>0)?1:-1);
//}
//
//double x[10005] = {0};
//double y[10005] = {0};
//double l[10005] = {0};
//
//int main()
//{
//    int marker = 0;
//    int n = 0 , score = 0;
//
//    cin >> n;
//    for(int i = 0;i<n;i++)
//    {
//        cin>>x[i]>>y[i];
//    }
//        int i = 0;
//        for(int j = 1;j<=n-1;j++)
//        {
//            for(int k = j+1;k<n;k++)
//            {
//                if(x[j] == x[k])
//                {
//                    marker = 1;
//                }
//                else
//                {
//                    l[i] = double(y[k]-y[j])/(x[k]-x[j]);
//                    i++;
//                }
//            }
//        }
//        //cout<<score<<endl;
//        qsort(l,i,sizeof(l[0]),cmp);
//        /*
//        for(int j = 0;j<i;j++)
//        {
//            cout<<l[j]<<" ";
//        }
//        */
//        if(n > 2)
//        {
//            for(int j = 0;j<i-1 ;j++)
//            {
//                if(l[j]!=l[j+1])score+=1;
//            }
//            score++;
//        }
//        if(marker)
//        {
//            score+=1;
//            //cout<<'!';
//        }
//        cout<<score<<endl;
//    return 0;
//}