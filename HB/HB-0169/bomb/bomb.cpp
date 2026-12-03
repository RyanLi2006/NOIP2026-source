#include<bits/stdc++.h>
#define maxn 200020

using namespace std;
typedef long long ll;

inline ll read()
{
    int res=0,tmp=1;
    char ch=getchar();
    while((ch>'9'||ch<'0')&&ch!='-') ch=getchar();
    if(ch=='-') tmp=-1,ch=getchar();
    while(ch>='0'&&ch<='9') res=res*10+ch-'0',ch=getchar();
    return res*tmp;
}

vector<int> e[maxn];
ll a[maxn],b[maxn];
int n,q;
int deg[maxn];

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read();int T=read();
    while(T--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
        for(int i=1;i<n;i++)
        {
            int u=read(),v=read();
            e[u].push_back(v);
            e[v].push_back(u);
            deg[u]++;deg[v]++;
        }
        while(q--)
        {
            int w=read(),r=read();
            sort(a+1,a+n+1);
            ll ans=0;
            for(int i=1;i<=n-w;i++)
            {
                ans+=a[i];
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}