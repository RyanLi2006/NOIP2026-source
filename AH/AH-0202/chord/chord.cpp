#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        ll x,y;
        cin>>x>>y;
        if(x%y==0)
        {
            cout<<x<<'\n';
            continue;
        }
        else if(y%x==0)
        {
            cout<<y<<'\n';
            continue;
        }
        else if(x-y==1||y-x==1)
        {
            ll ans=x*y;
            cout<<ans<<'\n';
            continue;
        }
        ll diff=max(x,y)-min(x,y);
        bool Prime=true;
        for(ll i=2;i*i<=diff;i++)
        {
            if(diff%i==0)
            {
                Prime=false;
                break;
            }
        }
        if(Prime==true)
        {
            if(x%diff==0)
            {
                ll ans=x/diff*y;
                cout<<ans<<'\n';
                continue;
            }
            else
            {
                x+=(diff-(x%diff));
                y+=(diff-(y%diff));
                ll ans=x/diff*y;
                cout<<ans<<'\n';
                continue;
            }
        }
        ll minx=2000000000000000000;
        for(int i=0;i<diff;i++)
        {
            ll xx=x+i;
            ll yy=y+i;
            minx=min(minx,xx/__gcd(xx,yy)*yy);
        }
        cout<<minx<<'\n';

    }
    return 0;
}
