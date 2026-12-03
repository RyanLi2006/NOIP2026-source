#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10;
int read()
{

    int flag=1,res=0;
    char ch;
    ch=getchar();
    while(!(ch<='9'&&ch>='0'))
    {
        if(ch=='-') flag=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0')
    {
        res=res*10+(ch-'0');
        ch=getchar();
    }
    return res*flag;
}
int c,t,a,b,cnt,qwq[N];
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b) cout<<a<<endl;
        else
        {
            int x=a-b;
            cnt=0;
            for(int i=1;i*i<=x;i++)
            {
                if(x%i==0) qwq[++cnt]=i,qwq[++cnt]=x/i;
            }
            int ans=2e18;
            for(int i=1;i<=cnt;i++)
            {
                ans=min(ans,((a-1)/qwq[i]*qwq[i]+qwq[i])*((b-1)/qwq[i]*qwq[i]+qwq[i])/qwq[i]);
            }
            cout<<ans<<endl;

        }
    }
    return 0;
}
/*
T1
NOIP2026PR++
签到题
*/
