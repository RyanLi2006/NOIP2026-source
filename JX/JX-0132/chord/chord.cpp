#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll c,T;

ll gcd(ll a,ll b){
    return !b ? a:gcd(b,a%b);
}

ll lcm(ll a,ll b){
    return (a*b)/gcd(a,b);
}

void solve(){
    ll x,y;
    ll LCM;
    ll ans=1e18;

    cin>>x>>y;

    if(x==y){
        cout<<x<<"\n";
        return;
    }

    //special A
    if(10<=c&&c<=12){
        ans=x*y;
        cout<<ans<<"\n";
        return;
    }
    //special B
    if(13<=c&&c<=15){
        for(ll i=0;i<=max(x,y)-min(x,y);i++){
            ll nx=x+i;
            ll ny=y+i;
        
            LCM=lcm(nx,ny);

            ans=min(ans,LCM);
        }

        cout<<ans<<"\n";

        return;
    }
    //special C
    if(16<=c&&c<=18){
        ll diff=llabs(x-y);
        if(min(x,y)==1){
            cout<<max(x,y)<<"\n";
            return;
        }
        //To make x<y
        if(x>y)swap(x,y);
        
        ll cnt;

        if(x<=diff&&x>1){
            ans=2*diff;
        }else{
            if(x%diff==0){
                cnt=x/diff;
            }else{
                cnt=(x/diff)+1;
            }

            ll t=(2+2*cnt)*(cnt)/2;

            ans=diff*t;
        }

        cout<<ans<<"\n";

        return;
    }

    //common
    for(ll i=0;i<=max(x,y)-min(x,y);i++){
        ll nx=x+i;
        ll ny=y+i;
        
        LCM=lcm(nx,ny);

        ans=min(ans,LCM);
    }

    cout<<ans<<"\n";
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);

    cin>>c>>T;

    while(T--){
        solve();
    }

    return 0;
}