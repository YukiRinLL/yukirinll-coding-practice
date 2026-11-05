//关于G - Naive Operations的一些试探性想法
//https://vjudge.net/contest/310809#problem/G
//只是一些瞎想
//
//没学过线段树，不会区间更新，不会做维护（我就是一条咸鱼
//花了五分钟在网上看了一下线段树的思想，大概明白了怎么个用法，但是没有背模板也不会写
//
//所以考虑用树状数组
//用二维数组叠成线段树的样子
//
//简单讲下想法：
//核心：二维数组写线段树
//　　　　第1层是目标数列；
//　　　　第2层存储每相邻2项之和，第3层存储每相邻4项之和，以此类推...
//　　　　第n层存储每相邻2^n项之和；
//　　（题目要求1≤n,q≤100000不超过2^17,17*100000的矩阵可以完成）
//
//一个简单的例子
//16 100 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1
//add 1 12
//12 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
//12 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
//12 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
// 8 0 0 0 0 0 0 0 4 0 0 0 0 0 0 0
// 4 0 0 0 4 0 0 0 4 0 0 0 0 0 0 0
// 2 0 2 0 2 0 2 0 2 0 2 0 0 0 0 0
// 1 1 1 1 1 1 1 1 1 1 1 1 0 0 0 0
//
//　　每次 add 操作，对a数组对应元素+1，
//
//　　满足a[i]==b[i]则置零, 找到tree数组底层对应元素，从该结点到根节点的路径都标记上+1；
//　　访问路径结点通过数组下标的计算实现。
//
//　　query操作麻烦一些，
//　　一方面要判断能取到的最大段，另一方面要定位端点，把剩下的部分继续拆分。
//　　通过一个l，r分别除一个整数div = 2^n，找到当前端点所在的区段，
//　　div从上限开始，每次减半，
//　　若可以取到当前大小的整段，把当前整段的权值加到res，并记录下断电，
//　　对裁剪后两边的段进行相同操作，
//
//因为区段（l，r）是连续的，每次断开断点为2^n，所以当前状态最多有两个不相接段；
//另外当l，r为2^n点时可以有简化计算。
//
//很遗憾的是这段代码仅通过了样例和部分测试组，所以并没有算过题
//　　并且这种实现方法非常蹩脚 debug基本靠笔算
//　　所以以后肯定老老实实背模板，也不会这么瞎鸡乱搞了
//
//绿皮车代码仅供娱乐

#include <iostream>
using namespace std;
typedef long long ll;

int sum[17][100006] = {0};
int a[100006] = {0};
int b[100006] = {0};
char tell[6] = {0};

int main(){
    int n , q ;
    int l , r ;
    cin >> n >> q;
    for (int i = 0;i<n;i++){
        cin >> b[i];
    }//建树，完成输入
    while(q--){
        cin >> tell >> l >> r;
        if(tell[0]=='a'){//add操作
            for(int i = l-1;i<r;i++){
                a[i]++;//对a累加
                if (a[i]>=b[i]){//a累加到b时
                    for(int j = 0,k = 1;j<17;j++){
　　　　　　　　　　　　　//该节点到根节点路径上标记+1
                        sum[16-j][i/k*k]++;
                        k*=2;
                    }
                    a[i] = 0;//a置零
                }
            }
        }
        else if(tell[0]=='q'){//query操作
            bool s1 = 0;//端点是否截断在2^n位置
            int res = 0;//结果
            int l1 = -1 , r1 = -1;//拆分后用的新断点
            for(int i = 0,div= 65536;i<17;i++){
　　　　　　　　　　　　　//div从2^16开始，每次减半
                if(l1==-1 && r1==-1){
　　　　　　　　　　　　　//判断是否被截取过
                    if(l/div==0 && l/div+1 < r/div){
                        //能截出当前最大段时
                        l1 = l/div+1;
                        r1 = r/div;
                        for(int j = l1; j<r1 ; j++){
                            res+=sum[i][j*div];
                        }
                    }
                    else if(l/div!=0 && l/div < r/div) {
                        l1 = l/div;
                        r1 = r/div;
                        for(int j = l1; j<r1 ; j++){
                            res+=sum[i][j*div];
                        }
                    }
                    else if( (l-1)%div==0){
                        l1 = l/div;
                        r1 = r/div;
                        for(int j = l1; j<r1 ; j++){
                            res+=sum[i][j*div];
                        }
                        s1 = 1;
                    }//求和，移动断点，完成截取
                }
                else{//已经截成了两段时
                    l1 *=2 ; r1*=2;
                    if(l/div==0 && l/div+1 < l1){
                        for(int j = l/div+1 ; j<l1 ; j++){
                            res+=sum[i][j*div];
                        }
                        l1 = l/div+1;
                    }
                    else if(l/div!=0 && l/div < r/div) {
                        for(int j = l/div ; j<l1 ; j++){
                            res+=sum[i][j*div];
                        }
                        l1 = l/div;
                    }
                    else if( (l-1)%div==0){
                        if(s1 == 1);
                        else{
                            for(int j = l/div; j<l1 ; j++){
                                res+=sum[i][j*div];
                            }
                            s1 = 1;
                        }
                    }//完成左边段截取
                    if(r1 < r/div){
                        for(int j = r1 ; j<r/div ; j++){
                            res+=sum[i][j*div];
                        }
                        r1 = r/div;
                    }
                }//完成右边段截取
                div >>= 1;//div减半
            }
            cout<<res<<endl;
        }
    }
}
//带debug输出的版本，供自己以后心情好了翻出来改
//
//
//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//typedef long long ll;
//
//int sum[17][100006] = {0};
//int a[100006] = {0};
//int b[100006] = {0};
//char tell[6] = {0};
//
//int main()
//{
//    int n , q ;
//    int l , r ;
//    cin >> n >> q;
//    for (int i = 0;i<n;i++)
//    {
//        cin >> b[i];
//    }
//    while(q--)
//    {
//        cin >> tell >> l >> r;
//        if(tell[0]=='a')
//        {
//            for(int i = l-1;i<r;i++)
//            {
//                a[i]++;
//                if (a[i]>=b[i])
//                {
//                    for(int j = 0,k = 1;j<17;j++)
//                    {
//                        sum[16-j][i/k*k]++;
//                        k*=2;
//                    }
//                    a[i] = 0;
//                }
//
//            }
//            for(int j = 0;j<17;j++)                  //
//                    {
//                        for(int k = 0;k<16;k++)
//                            cout<<setw(2)<<sum[j][k]<<" ";
//                        cout<<endl;
//                    }
//
//        }
//        else if(tell[0]=='q')
//        {
//            bool s1 = 0;
//            int res = 0;
//            int l1 = -1 , r1 = -1;
//            for(int i = 0,div= 65536;i<17;i++)
//            {
//                if(l1==-1 && r1==-1)
//                {
//                    if(l/div==0 && l/div+1 < r/div)
//                    {
//                        l1 = l/div+1;
//                        r1 = r/div;
//                        for(int j = l1; j<r1 ; j++)
//                        {
//                            res+=sum[i][j*div];
//                        }
//                        //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" A1"<<endl;//
//                    }
//                    else if(l/div!=0 && l/div < r/div)
//                    {
//                        l1 = l/div;
//                        r1 = r/div;
//                        for(int j = l1; j<r1 ; j++)
//                        {
//                            res+=sum[i][j*div];
//                        }
//                        //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" A2"<<endl;//
//                    }
//                    else if( (l-1)%div==0)
//                    {
//                        l1 = l/div;
//                        r1 = r/div;
//                        for(int j = l1; j<r1 ; j++)
//                        {
//                            res+=sum[i][j*div];
//                        }
//                        s1 = 1;
//                        //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" B"<<endl;//
//                    }
//                }
//                else
//                {
//                    l1 *=2 ; r1*=2;
//                    if(l/div==0 && l/div+1 < l1)
//                    {
//                        for(int j = l/div+1 ; j<l1 ; j++)
//                        {
//                            res+=sum[i][j*div];
//                        }
//                        l1 = l/div+1;
//                        //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" L11"<<endl;//
//                    }
//                    else if(l/div!=0 && l/div < r/div)
//                    {
//                        for(int j = l/div ; j<l1 ; j++)
//                        {
//                            res+=sum[i][j*div];
//                        }
//                        l1 = l/div;
//                        //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" L12"<<endl;//
//                    }
//                    else if( (l-1)%div==0)
//                    {
//                        if(s1 == 1);
//                        else
//                        {
//                            for(int j = l/div; j<l1 ; j++)
//                            {
//                                res+=sum[i][j*div];
//                            }
//                            s1 = 1;
//                            //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" L2"<<endl;//
//                        }
//
//                    }
//
//                    if(r1 < r/div)
//                    {
//                        for(int j = r1 ; j<r/div ; j++)
//                        {
//                            res+=sum[i][j*div];
//                        }
//                        r1 = r/div;
//                        //cout<<"!!"<<res<<' '<<div<<" "<<i<<" "<<l1<<" "<<r1<<" R"<<endl;//
//                    }
//                }
//                div >>= 1;
//            }
//            cout<<res<<endl;
//        }
//    }
//}
