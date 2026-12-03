#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
const int N=1e6+5;
ll a[N],x[N],sa[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(sa,0,sizeof(sa));
        ll n,q; cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n+1;i++) sa[i]=sa[i-1]+a[i];
        while(q--){
            ll b,y,r,fl=0; cin>>b>>y>>r;
            int posst=lower_bound(x+1,x+1+n,y)-x;
            int posend=lower_bound(x+1,x+1+n,y+r)-x;
            if(y>x[n]){cout<<b<<' '; continue;}
            if(x[posend]>y+r) posend--;
            ll nb=b,nypos,ny,nr;
            for(int i=posst;i<=posend;i++){
                if(nb<a[i]){
                    fl=1; nypos=i; ny=x[i]; nr=r-(x[i]-y);
                    break;
                }
                nb+=x[i];
            }
            if(fl){
                for(int i=nypos-1;i>=1;i--){
                    if(nr-(x[i+1]-x[i])>=0){
                        nr-=x[i+1]-x[i];
                        if(nb>=a[i]) nb+=a[i];
                        else break;
                    }
                }cout<<nb<<' ';
            }else{
                b+=sa[posend]-sa[posst-1];
                cout<<b<<' ';
            }

        }cout<<endl;
    }
    return 0;
}
