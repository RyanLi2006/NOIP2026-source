#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll c,t;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        ll n,q;
        ll a[500005];
        ll x[500005];
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            int flag=0;
            ll b,y,r;
            cin>>b>>y>>r;
            int k=lower_bound(a+1,x+1+n,x)-a;
            if(y>x[n])
            {
                cout<<b<<endl;
                continue;
            }
            int d=k;
            int w=d-1;
            if(r>=a[d]-y)
            {
                r-=x[d];
                if(b>=a[d])
                    b+=a[d];
                else
                    if(r>=x[d]-x[w])
                    {
                        r-=x[d]-x[w];
                        if(b>=x[w])
                        {
                            flag=1;
                            b+=a[w];
                        }
                        else{
                            cout<<b<<endl;
                            continue;
                        }
                    }
            }
        }
    }
    return 0;
}
//big#Surprise@26
// g++ brave.cpp -o brave.exe
//./brave.exe