#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,ss,sq,tot,num[105],cnt[105];
long long ww,ans;
void dfs(int x,int y)
{
    if(x>tot)
    {
        ww=((b-1)/y+1)*y;
        ans=min(ans,ww*(ww-ss)/y);
        return;
    }
    dfs(x+1,y);
    for(int i=1;i<=cnt[x];i++)
    {
        y*=num[x];
        dfs(x+1,y);
    }
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b)
        {
            swap(a,b);
        }
        ss=b-a;
        sq=sqrt(ss);
        tot=0;
        for(int i=2;i<=sq;i++)
        {
            if(!(ss%i))
            {
                num[++tot]=i;
                cnt[tot]=1;
                ss/=i;
                while(!(ss%i))
                {
                    cnt[tot]++;
                    ss/=i;
                }
            }
        }
        if(ss)
        {
            num[++tot]=ss;
            cnt[tot]=1;
        }
        ss=b-a;
        ans=LONG_LONG_MAX;
        dfs(1,1);
        cout<<ans<<'\n';
    }
    return 0;
}