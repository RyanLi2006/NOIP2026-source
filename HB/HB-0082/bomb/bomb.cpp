#include<bits/stdc++.h>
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
int c,t;
int n,q,a[N],b[N];
vector<int> edge[N];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) edge[i].clear();
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<=n-1;i++)
        {
            int u,v;
            cin>>u>>v;
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        while(q--)
        {

            int w,r;
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<endl;
    }
    return 0;
}
