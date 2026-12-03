#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int c,t,n,q,a[N],x[N];
int b,rp,y,pre[N],suf[N];
int LEN,OUT;
int nxt(int p,bool sd,bool del)
{
    if(pre[p]!=-1&&del) suf[pre[p]]=suf[p],pre[suf[p]]=pre[p];
    //cout<<rp<<'\n';
    if(sd) return pre[p];
    else return suf[p];
}
int Find()
{
    int l=1,R=n,mid,ans=-1;
    while(l<=R)
    {
        mid=(l+R)/2;
        if(x[mid]>y) ans=mid,R=mid-1;
        else l=mid+1;
        //cout<<"FIND!!"<<y<<' '<<l<<' '<<R<<' '<<mid<<' '<<ans<<'\n';
    }
    return ans;
}
void Play(bool Kong,int I)
{
    if(Kong) cout<<' ';
    for(int i=2;i<=n;i++) suf[i]=i-1;
    for(int i=1;i<n;i++) pre[i]=i+1;
    pre[n]=suf[1]=-1;
    bool sd=1;
    cin>>b>>y>>rp;LEN++;
    int idx=Find(),now,tme,rnd=0;
    //cout<<I<<' '<<idx<<'\n';
    if(idx==-1) {cout<<b;return;}
    tme=x[idx]-y,y=x[idx];
    //cout<<rp<<'\n';
    while(1)
    {
        if(tme>rp) {cout<<b;return;}
        if(a[idx]<=b) b+=a[idx],now=nxt(idx,sd,1);
        else sd=!sd,now=nxt(idx,sd,0);

        if(now==-1) {cout<<b;return;}
        tme+=abs(x[idx]-x[now]),y=x[now];
        idx=now,rnd++;
        //cout<<"CHECK!!"<<I<<' '<<rnd<<' '<<b<<' '<<y<<' '<<idx<<' '<<sd<<' '<<tme<<' '<<rp<<'\n';
    }
    cout<<b;/**/
}
void Solve()
{
    cin>>n>>q;LEN++;
    for(int i=1;i<=n;i++) cin>>a[i];LEN++;
    for(int i=1;i<=n;i++) cin>>x[i];LEN++;
    for(int i=1;i<=q;i++) Play(i!=1,i);
    //if(++OUT==50) cout<<"!!!!!!!"<<LEN<<'\n';
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);/**/
    cin>>c>>t;LEN++;
    while(t--) Solve();
}
