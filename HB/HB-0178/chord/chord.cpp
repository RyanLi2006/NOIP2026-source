#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, T; int a, b;
inline int gcd(int a, int b){
    if(a>b){ swap(a, b); }
    if(a==0){ return b; }
    b=b%a;
    return gcd(b, a);
}

void speA(){ while(T--){ cin>>a>>b; ll ans=(ll)a*(ll)b; cout<<ans<<"\n"; } }
void speB(){
    while(T--){
        cin>>a>>b; if(a>b){ swap(a, b); }
        ll c=(ll)b-(ll)a; ll d=(ll)a%c; ll x=c-d;
        ll ans=((a+x)*(b+x))/gcd(a+x, b+x);
        cout<<ans<<"\n";
    }
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin>>c>>T;

    if(c==10||c==11||c==12){ speA(); return 0; }
    if(c==16||c==17||c==18){ speB(); return 0; }
    if(c==19||c==20){
        while(T--){
            cin>>a>>b; if(a>b){ swap(a, b); }
            ll ans=1e18;
            for(int i=0;i<=3000000;i++){ ans=min(ans, (ll)(((ll)a+(ll)i)*((ll)b+(ll)i))/(ll)gcd(a+i, b+i)); }
            cout<<ans<<"\n";
        }
        return 0;
    }
    if(c==13||c==14||c==15){
        while(T--){
            cin>>a>>b; if(a>b){ swap(a, b); }
            ll ans=1e18;
            for(int i=0;i<=10000;i++){ ans=min(ans, (ll)(((ll)a+(ll)i)*((ll)b+(ll)i))/(ll)gcd(a+i, b+i)); }
            cout<<ans<<"\n";
        }
        return 0;
    }
    while(T--){
        cin>>a>>b; if(a>b){ swap(a, b); }
        ll ans=1e18;
        for(int i=0;i<=2000;i++){ ans=min(ans, (ll)(((ll)a+(ll)i)*((ll)b+(ll)i))/(ll)gcd(a+i, b+i)); }
        cout<<ans<<"\n";
    }

    return 0;
}
