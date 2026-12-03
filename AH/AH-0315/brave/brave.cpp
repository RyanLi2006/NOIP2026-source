#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5;
int C,T,n,q;
int s[N];
struct node{
    int atk,x;
}a[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].atk;
        for(int i=1;i<=n;i++) cin>>a[i].x;
        while(q--)
        {
            int b,y,d,ls=0,cnt=0,bl,br;
            bool fx=1;
            cin>>b>>y>>d;
            bl=br=y;
            while(1)
            {
                if(ls==2||cnt==n) break;
                int l=1,r=n;
                if(fx)
                {
                    int rg=(-1);
                    while(l<=r)
                    {
                        int mid=(l+r)>>1;
                        if(a[mid].x<=br) l=mid+1;
                        else r=mid-1,rg=mid;
                    }
                    if(rg==(-1)) break;
                    if(abs(y-a[rg].x)>d) break;
                    if(b>=a[rg].atk)
                    {
                        ls=0;
                        cnt++;
                        b+=a[rg].atk;
                        br=a[rg].x;
                    }
                    else
                    {
                        ls++;
                        fx=0;
                    }
                    d-=abs(y-a[rg].x);
                    y=a[rg].x;
                }
                else
                {
                    int lf=(-1);
                    while(l<=r)
                    {
                        int mid=(l+r)>>1;
                        if(a[mid].x>=bl) r=mid-1;
                        else l=mid+1,lf=mid;
                    }
                    if(lf==(-1)) break;
                    if(abs(y-a[lf].x)>d) break;
                    if(b>=a[lf].atk)
                    {
                        ls=0;
                        cnt++;
                        b+=a[lf].atk;
                        bl=a[lf].x;
                    }
                    else
                    {
                        ls++;
                        fx=1;
                    }
                    d-=abs(y-a[lf].x);
                    y=a[lf].x;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
