#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a[60005]={ };
        ll x[60005]={ };
        ll sm[60005]={ };
        ll n,q;
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i]>>x[i];
        }
        sm[1]=a[1];
        for(ll i=2;i<=n;i++){
            sm[i]=sm[i-1]+a[i];
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            ll l,m,rd,ld;
          for(ll i=1;y<=x[n];i++)
            for(ll j=1;j<=n;j++){
            y+=i;
            if(x[j]==y&&x[j]>y){
                m=y;
                rd=j;
            }
          }
          for(ll i=1;y>=x[1];i++)
            for(ll j=1;j<=n;j++){
            y-=i;
            if(x[j]==y&&x[j]>y){
                l=y;
                ld=j;
            }
          }
          ll pos;
          for(ll i=1;i<=n;i++){
            if(x[i]<y&&x[i+1]>y)
                pos=i+1;
          if(x[i]==y)
            pos=i;
          }
          if(r>=abs(y-x[pos])){
            y=x[pos];
            r-=abs(y-x[pos]);
          }
            ll zx,zy;
            zx=abs(y-m);
            zy=abs(y-l);
            ll ds=m-l;
            ll pt=sm[m+1]-sm[l-1];
            ll ans=0;
            ll fm=0,fl=0;
            if(r>=m-y){
                ans=sm[m+1]-sm[pos];
                r=r-m+y;
                fm=1;
            }
            if(fm==1&&r>y-l){
                ans=pt;
                r=r-y+l;
                fl=1;
            }
            if(fm==1&&fl==1){
                ans=(r/ds)*pt;
                r=r%ds;
            }
            ll fg=1;
            while(r>=0)
                for(ll j=1;j<=n;j++){
                y+=fg;
                r--;
                if(y==l||y==m){
                    fg=-fg;
                    continue;
                }
                if(y==x[j]){
                    ans+=x[j];
                }
            }
            cout<<b+ans<<" ";

        }
        cout<<endl;

    }


return 0;}
