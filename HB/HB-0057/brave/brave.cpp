#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,inf=0x3fffffff;
int n,q,a[N],x[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        x[n+1]=inf;
        x[0]=-inf;
        ll b,t;
        int y;
        while(q--)
        {
            cin>>b>>y>>t;
            int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;//,drc=1;
            t-=x[r]-y;
            if(t<0)
            {
                cout<<b<<" ";
                continue;
            }
            bool fl=1;
            while(fl)
            {
                fl=0;
                while(t>=0&&r<=n)
                {
                    if(b>=a[r])
                    {
                        b+=a[r];
                        t-=x[r+1]-x[r];
                        r++;
                        fl=1;
                    }
                    else
                    {
                        t-=x[r]-x[l];
                        break;
                    }
                }
                if(t<0||r>n)break;
                while(t>=0&&l>=1)
                {
                    if(b>=a[l])
                    {
                        b+=a[l];
                        t-=x[l]-x[l-1];
                        l--;
                        fl=1;
                    }
                    else
                    {
                        t-=x[r]-x[l];
                        break;
                    }
                }
                if(t<0||l<1)break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}