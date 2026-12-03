#include <bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll n,q,s1,s2,w,r,a[1000005],b[1000005],pre[1000005],suf[1000005],ans[1000005];
ll read()
{
    ll inp=0,sign=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-') sign=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9')
    {
        inp=inp*10+ch-'0';
        ch=getchar_unlocked();
    }
    return inp*sign;
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++) cin>>s1>>s2;
        ll las=0;
        pre[0]=suf[n+1]=0;
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+min(b[i],las+a[i]),las=min(b[i],las+a[i]);
        las=0;
        for(int i=n;i>=1;i--) suf[i]=suf[i+1]+min(b[i],las+a[i]),las=min(b[i],las+a[i]);
        for(int i=1;i<=q;i++)
        {
            cin>>w>>r;
            ans[i]=min(pre[n],suf[1]);
            if(w>=n)
            {
                ans[i]=0;
                continue;
            }
            for(int j=0;j<=n-w;j++) ans[i]=min(pre[j]+suf[j+w+1],ans[i]);
        }
        for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
        cout<<'\n';
    }
    return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
