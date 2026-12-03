#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,T,n,q,a[N],x[N],pos,b,sum[N];
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            int b,y,r,t=0;
            cin>>b>>y>>r;
            int ans=b;
            for (int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
            if (y<x[1])
            {
                int h=lower_bound(x+1,x+n+1,y+r)-x;//only 
                for (int i=1;i<=n;i++)
                {
                    if (a[i]>b) break;
                    if (t+(x[i]-y)>r) break;
                    t+=x[i]-y;
                    y=x[i];
                    b+=a[i];
                }
                cout<<b<<" ";
                continue;
            }
            else if (y>x[n]) {cout<<b<<" ";continue;}
            int p1=lower_bound(x+1,x+n+1,y)-x-1;
            int p2=p1+1;
            int d=y;
       //     cout<<p1<<" "<<p2<<"\n";
            while(p1>=1 && p2<=n && t<=r)
            {
                //p1,p2 always to next
                while(p2<=n &&t<=r)
                {
                    t+=abs(x[p2]-d);d=x[p2];
                    if (t>r) break;
                    if (b>=a[p2]) {b+=a[p2];p2++;}
                    else break;
                }
                if (p2>n || t>r) break;
          //      cout<<"d: "<<d<<" "<<p1<<" "<<p2<<endl;
                while(p1>=1 && t<=r)
                {
                    t+=abs(x[p1]-d);d=x[p1];
                    if (t>r) break;
                    if (b>=a[p1]) {b+=a[p1];p1--;}
                    else break;
                }
                if(p1<1 || t>r) break;
                if (a[p1]>b && a[p2]>b) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}