#include<bits/std++.h>
using namespace std;
const int N=2e5+10;
int c,T,n,q,a[N],b[N];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>b[i];
        }
        for(int i=1;i<n;i++)
        {
            int x,y;
            cin>>x>>y;
        }
        sort(b+1,b+1+n);
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            cout<<b[n-r]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
NOIP2026 游寄

悲伤地发现距离考试结束还有一个小时会的都写完了（剩下的都不会）

75+56+8+0=139

甚至够不到去年分数线

————————————————

T1何意味:(

T2我不会:(

T3尝试思考DP搞性质B最后打了暴力:(

T4完全不可做:(

遗憾离场

————————————————

悲伤地发现我已经高二了

终不似，少年游。

————————————————

要结束了

……终于
*/