#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
const int MOD=1e9+7;
const int N=5010;
int n,p,b[N],ans,a[N];
unordered_set<int> vis;
queue<int> q;
int decode()
{
    int res=0;
    for(int i=0;i<n;i++) res=res*10+b[i];
    return res;
}
int qpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1) res=res*x%MOD;
        x=x*x%MOD;
        y>>=1;
    }
    return res;
}
void extend(int u)
{
    int tmp=u,s=0;
    for(int i=0;i<n;i++) a[i]=tmp%10,tmp/=10;
    for(int i=0;i<n;i++) s+=a[i];
    ans=(ans+qpow(p,s))%MOD;
    reverse(a,a+n);
    for(int i=0;i<n;i++) b[i]=a[i];
    for(int x=0;x<n;x++)
        for(int l=0;l<=x;l++)
            for(int r=x;r<n;r++)
            {
                for(int i=l;i<=r;i++) b[i]=x+1;
                int v=decode();
                if(vis.find(v)==vis.end()) q.push(v),vis.insert(v);
                for(int i=l;i<=r;i++) b[i]=a[i];

            }

}
void solution()
{
    cin>>n>>p;
    int st=0;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        st=st*10+x;
    }
    q.push(st);vis.insert(st);
    while(!q.empty())
    {
        int u=q.front();q.pop();
        extend(u);
    }
    cout<<ans<<'\n';
    ans=0;
    vis.clear();
}
signed main()
{
    FILE("bird");
    int c,t;
    cin>>c>>t;
    while(t--)
        solution();
    return 0;
}
/*
I noip get eps pts
what can I say
I'll be a AFOer

*/
