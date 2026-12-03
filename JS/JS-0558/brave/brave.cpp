#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
long long c,T,n,q,b,y,ans;
long long t;
int a[N],x[N];
bool k[N],p[N];
void dfs(int l,long long att,long long ti,int ne,bool f)
{
    int tim=abs(x[ne]-l);
    if(ti<tim||ne<1||ne>n||(k[ne]&&a[ne]>att)) {ans=att;return;}
    if(f==1)
    {
        if(a[ne]>att)
            k[ne]=1,dfs(x[ne],att,ti-tim,ne-1,0);
        else
        {
            if(p[ne]==0) p[ne]=1,dfs(x[ne],att+a[ne],ti-tim,ne+1,1);
            else dfs(x[ne],att,ti-tim,ne+1,1);
        }
    }
    else
    {
        if(a[ne]>att)
            k[ne]=1,dfs(x[ne],att,ti-tim,ne+1,1);
        else
        {
            if(p[ne]==0) p[ne]=1,dfs(x[ne],att+a[ne],ti-tim,ne-1,0);
            else dfs(x[ne],att,ti-tim,ne-1,0);
        }
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>t;
            int l=lower_bound(x+1,x+n+1,y)-x;
            fill(k+1,k+n+1,0);
            fill(p+1,p+n+1,0);
            if(l>n) cout<<b<<" ";
            else dfs(y,b,t,l,1),cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
