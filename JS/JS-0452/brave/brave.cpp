#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500009],x[500009];
bool cg;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll c,t,n,q,b,y,r,p,frt,bk;
    cin>>c>>t;
    for(int o=1;o<=t;o++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int z=1;z<=q;z++)
        {
            cg=1;
            cin>>b>>y>>r;
            if(y<x[n])p=lower_bound(x+1,x+n+1,y)-x;
            else
            {
                cout<<b<<" ";
                continue;
            }
            frt=p;
            bk=p-1;
            while(cg==1)
            {
                if(p==0)break;
                p=frt;
                cg=0;

                while(1)
                {
                    if(p>n)break;
                    r-=(x[p]-y);
                    y=x[p];
                    if(r>=0&&b>=a[p])
                    {
                        b+=a[p];
                        p++;
                        frt++;
                        cg=1;

                    }
                    else break;
                }
                if(p>n)break;
                if(r<0)break;
                p=bk;
                while(1)
                {
                    if(p==0)break;
                    r-=(y-x[p]);
                    y=x[p];
                    if(r>=0&&b>=a[p])
                    {
                        b+=a[p];
                        p--;
                        bk--;
                        cg=1;
                    }
                    else break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
