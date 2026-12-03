#include <bits/stdc++.h>
using namespace std;
int f[500010];//gongjili
int g[500010];//zuobiao
int d[200000010];
int p[200000010];
int dx[2]={1,-1};
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        memset(f,-1,sizeof f);
        memset(g,-1,sizeof g);
        memset(d,-1,sizeof d);
        for(int i=0;i<n;i++)
        {
            cin>>f[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>g[i];
        }
        for(int i=0;i<q;i++)
        {
            for(int i=0;i<n;i++)
            {
                d[g[i]]=f[i];
            }
            int b;//gongjili zuobiao shichang
            long long c;
            long long a;
            cin>>a>>b>>c;
            int x=b;
            int k=0;
            int l=0;
            while(c>0)
            {
                x+=dx[k%2];
                c--;
                if(d[x]!=-1)
                {
                    if(a>=d[x])
                    {
                        a+=d[x];
                        d[x]=-1;
                    }
                    else
                    {
                        if(p[x]==-2)
                        {
                            break;
                        }
                        k++;
                        p[x]=-2;
                    }
                }
            }
            cout<<a<<" ";
        }
        cout<<endl;
    }
    return 0;
}
