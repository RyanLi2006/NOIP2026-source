#include<bits/stdc++.h>
using namespace std;
vector<long long> v;
int c,t;
long long n,q,b,y,r;
long long a[500005],x[500005];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>q;
        for(int j=1;j<=n;j++)
        {
            cin>>a[j];
        }
        for(int j=1;j<=n;j++)
        {
            cin>>x[j];
            x[j]+=n;
            v.push_back(x[j]);
        }
        for(int j=1;j<=q;j++)
        {
            cin>>b>>y>>r;
            y+=n;
            if(y>x[n])
            {
                cout<<b<<" ";
                continue;
            } 
            int h=y+1,f=1,t=0;
            while(r>0)
            {
                if(f==1)
                {
                    while(v[t]<h&&t<=v.size()) t++;
                    if(t>v.size()) continue;
                    if(v[t]==h)
                    {
                        if(a[t]<=b) b+=a[t],r--,h++;
                        else f=-1,r-=abs(h-y),h=y;
                    }
                    else r-=v[t]-h,h=v[t];
                }
                else
                {
                    while(v[t]>h&&t>=0) t--;
                    if(t<0) continue;
                    if(v[t]==h)
                    {
                        if(a[t]<=b) b+=a[t],r--,h++;
                        else f=1,r-=abs(h-y),h=y;
                    }
                    else r-=h-v[t],h=v[t];
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}