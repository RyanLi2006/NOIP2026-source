#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define I using
#define LOVE namespace
#define Miku std;
I LOVE Miku
//miku的歌真的很好听
//大家都去听命嫌吧 letter song也很好听
ull c,t,a,b,ans=0;
ull l=0,r=a*b;

bool judge(ull x)
{
    ull big=max(a+x,b+x);
    ull small=min(a+x,b+x);
    if(big%small==0)
    {
        return true;
    }
    return false;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int k=1;k<=t;k++)
    {
        cin>>a>>b;
        l=0,r=a*b;
        while(l<=r)
        {
            ull mid=(l+r)/2;
            if(judge(mid))
            {
                
                ans=mid;
                r =mid-1;
            }
            else l=mid+1;
        }
        cout<<max(ans+a,ans+b)<<'\n';
        //cout<<ans<<endl;

    }
    return 0;
}
//啊啊啊T2都做出来了T1为什么没做出来啊
//不是用二分吗
//好吧我好像想太美了
