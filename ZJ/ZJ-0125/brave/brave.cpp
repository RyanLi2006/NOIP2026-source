#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
#define PII pair<int,int>
#define fi first
#define se second
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
int C,_,n,q;
ll a[500003],x[500003];
int main(){
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>C>>_;
    while(_--){
        cin>>n>>q;
        for(int i = 1;i<=n;i++)cin>>a[i];
        for(int i = 1;i<=n;i++)cin>>x[i];
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            int ri = lower_bound(x+1,x+n+1,y)-x,le = ri-1;
            bool dir = 1,f = 0;
            while(1){
                if(dir){
                    if(ri>n)break;
                    if(a[ri]>b){
                        if(f)goto __;
                        f = 1;
                    }
                    else f = 0;
                    while(ri<=n){
                        if(r<x[ri]-y)goto __;
                        r-=x[ri]-y;
                        y = x[ri];
                        if(a[ri]<=b)b+=a[ri],ri++;
                        else {dir = 0;break;}
                    }
                }
                else{
                    if(le<1)break;
                    if(a[le]>b){
                        if(f)goto __;
                        f = 1;
                    }
                    else f = 0;
                    while(le>=1){
                        if(r<y-x[le])goto __;
                        r-=y-x[le];
                        y = x[le];
                        if(a[le]<=b)b+=a[le],le--;
                        else {dir = 1;break;}
                    }
                }
                if(!r)goto __;
            }
            __:;
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}