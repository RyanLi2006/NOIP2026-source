#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,T,n,m,a[N],b[N],fa[N],f[N],w[N],r[N],num[N];
vector<vector<int> >v(N);
bool cmp(int x,int y)
{
    return a[x]>a[y];
}
void dfs(int k)
{
    for(int i=0; i<v[k].size(); i++)
        if( v[k][i]!=fa[i] )
        {
            fa[v[k][i]]=k;
            dfs(v[k][i]);
        }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    while( T-- )
    {
        scanf("%d%d",&n,&m);
        for(int i=1; i< n; i++)
        {
            int x,y; scanf("%d%d",&x,&y);
            v[x].push_back(y);
            v[y].push_back(x);
        }
        for(int i=1; i<=n; i++)
            num[i]=i;
        sort(num+1,num+n+1,cmp);
        int rt=a[1];
        w[2]=r[2]=1;
        f[rt]=1;
        dfs(rt);
        for(int i=2; i<=n; i++)
        {
            int k=num[i];
            w[i+1]=w[i],r[i+1]=r[i];
            if( f[k]!=0 ) continue;
            f[k]=2; k=fa[k];
            while( f[k]==0 )
                f[k]=1,k=fa[k],w[k]++;
            if( f[k]==1 ) r[i+1]++;
            else          f[k]=1;
        }
        while( m-- )
        {
            int x,y; scanf("%d%d",&x,&y);
            int p1=upper_bound(w+1,w+n+2,x)-w-1;
            int p2=upper_bound(r+1,r+n+2,y)-r-1;
            printf("%d\n",num[min(p1,p2)]);
        }
        for(int i=1; i<=n; i++) v[i].resize(0);
    }
}
