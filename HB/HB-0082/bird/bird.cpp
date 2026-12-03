#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,M=1e9+7;
map<vector<int>,bool> mp;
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
int qp(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y%2) res=res*x%M;
        y>>=1;
        x=x*x%M;
    }
    return res;
}
int c,t,n,p,a[N],ans,pr[N];
void dfs(vector<int> A)
{
    if(mp[A]) return ;
    int tot=0;
    for(int i=1;i<=n;i++) tot+=A[i];
    ans=(ans+qp(p,tot))%M;
    mp[A]=1;
    for(int i=1;i<=n;i++)
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++)
            {
                vector<int> nw;
                nw.resize(n+1);
                for(int j=1;j<l;j++) nw[j]=A[j];
                for(int j=l;j<=r;j++)nw[j]=i;
                for(int j=r+1;j<=n;j++) nw[j]=A[j];
                if(!mp[nw])dfs(nw);
            }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c<=2)
    {
        while(t--)
        {
            mp.clear();
            ans=0;
            cin>>n>>p;
            vector<int> A;
            A.push_back(0);
            for(int i=1;i<=n;i++) cin>>a[i],A.push_back(a[i]);
            dfs(A);
            cout<<ans<<endl;
        }
    }
    return 0;
}
/*
0 6
1 1
0
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0
5 1
0 0 0 0 0
6 1
0 0 0 0 0 0
*/
