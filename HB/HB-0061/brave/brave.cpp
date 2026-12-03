#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
    ll x,v,L,R;
}arr[1000005],op[1000005];
int C,T;
ll n,now,ti,y,book[1000005],q,s,ans[1000005],sum[1000005],maxn[1000005];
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
bool check(int m)
{
    if(s>=maxn[m]&&arr[m].x-y<=ti) return true;
    return false;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        sum[0]=0,maxn[0]=0;
        for(int i=1;i<=n;i++) cin>>arr[i].v,arr[i].L=i-1,arr[i].R=i+1,sum[i]=sum[i-1]+arr[i].v;
        for(int i=1;i<=n;i++) cin>>arr[i].x;
        for(int i=1;i<=n;i++)
        {
            ll t=max((ll)0,arr[i].v-sum[i-1]);
            maxn[i]=max(t,maxn[i-1]);
        }
        for(int i=1;i<=q;i++)
        {
            cin>>s>>y>>ti;
            ll now=0,t=0,dir=1;
            if(y<arr[1].x)
            {
                int l=1,r=n,pos=0;
                while(l<=r)
                {
                    int mid=l+r>>1;
                    if(check(mid)) l=mid+1,pos=mid;
                    else r=mid-1;
                }
                ans[i]=sum[pos]+s;
                continue;
            }
            for(int j=1;j<=n;j++) op[j].x=arr[j].x,op[j].L=arr[j].L,op[j].R=arr[j].R,op[j].v=arr[j].v,book[j]=0;
            op[0].L=0,op[0].R=1,op[n+1].L=n,op[n+1].R=n+1;
            for(int j=n;j>=1;j--)
            {
                if(y>op[j].x)
                {
                    now=j;
                    break;
                }
            }
            while(t<ti)
            {
                if(dir==1) now=op[now].R;
                if(dir==-1) now=op[now].L;
                if(now==0||now==n+1) break;
                if(book[now]==1&&s<op[now].v) break;
                if(t+abs(op[now].x-y)>ti) break;
                if(s>=op[now].v)
                {
                    s+=op[now].v;
                    op[op[now].L].R=op[now].R;
                    op[op[now].R].L=op[now].L;
                }
                if(s<op[now].v)
                {
                    dir=-dir;
                    book[now]=1;
                }
                t=t+abs(op[now].x-y);
                y=op[now].x;
            }
            ans[i]=s;
        }
        for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
        cout<<'\n';
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
