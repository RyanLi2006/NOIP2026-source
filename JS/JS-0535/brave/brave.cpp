#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const ll N=5e5+5;
const ll MAX=1e9+5;
//"%lld""%.5f""%llu""%s""%c"
//scanf("%lld",&m);

ll c,t,n,q;
ll a[N],x[N];
ll b,y,r;
ll ta[N],tx[N],txu[N],txd[N];



ll ef(ll x,ll u,ll c[N]){
    //<
   ll l=0,r=n+1;
   while(l<r){
        ll m = (l+r)/2;
        if(x<=c[m]){
            r = m;
        }if(x>c[m]){
            l = m;
        }
        if(r-l==1) break;
        //cout<<1;
   }
    if(u) return l;
    if(c[l]==c[r]) return l;
    return r;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        //cout<<"done"<<endl;
        while(q--){
            cin>>b>>y>>r;
            ll pos = ef(y,0,&x[0]);
            //cout<<"b_pos"<<pos<<endl;
            //ll done[N] = {};
            fill(ta,ta+N,0);
            for(int i=1;i<=n;i++){
                ta[i] = a[i];tx[i] = x[i];
            }

            bool flag = 0;
            ll dr=1,dl=1;
            ll done=1;
            ll ru = 0;
            while(r>0){
                if(ta[pos]<=b){
                    if(r-abs(tx[pos]-y)<0) break;
                    r = r-abs(tx[pos]-y);
                    y = tx[pos];
                    b+=ta[pos];
                    if(flag){
                        pos--;
                        if(pos<=0) break;
                    }else{
                        pos++;
                        if(pos>n) break;
                    }
                    done++;
                    ru=0;
                }else{
                    if(r-abs(tx[pos]-y)<0) break;
                    r = r-abs(tx[pos]-y);
                    y = tx[pos];
                    ru++;
                    if(flag){
                        pos+=done;
                        if(pos>n) break;
                    }else{
                        pos-=done;
                        if(pos<=0) break;
                    }
                    flag = !flag;
                    if(ru>=3) break;
                }

            }
            //if(r==0&&ta[pos]<=b) b+=ta[pos];
            cout<<b<<' ';
        }cout<<endl;

    }
    return 0;
}
