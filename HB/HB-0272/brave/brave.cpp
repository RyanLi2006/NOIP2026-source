#include<bits/stdc++.h>
using namespace std;
#define int long long
int ctttt,t;
int n,q;
int a[500005];
int pl[500005];
int b,y,r;
bool d;
int nl,nr;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>ctttt>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>pl[i];
        while(q--){
            d=true;
            cin>>b>>y>>r;
            int u=lower_bound(pl+1,pl+n+1,y)-pl;
            nl=u-1;
            nr=u;
            while(1){
                if(a[nl]>b&&a[nr]>b||r<=0) break;
                if(d&&nr>n) break;
                if(!d&&nl<1) break;
                if(d){
                    if(a[nr]<=b){
                        r-=abs(pl[nr]-y);
                        if(r<0) break;
                        y=pl[nr];
                        b+=a[nr];
                        nr++;
                    }else{
                        r-=abs(pl[nr]-y);
                        if(r<0) break;
                        y=pl[nr];
                        d=false;
                    }
                }else{
                    if(a[nl]<=b){
                        r-=abs(pl[nl]-y);
                        if(r<0) break;
                        y=pl[nl];
                        b+=a[nl];
                        nl--;
                    }else{
                        r-=abs(pl[nl]-y);
                        if(r<0) break;
                        y=pl[nl];
                        d=true;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}