#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define fir first
#define sec second
#define pb push_back
#define mk make_pair
#define sz(a) (int)(a).size()
using namespace std;
const int N=1e5+5;
const ll mod=1e9+7;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,_;
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>_;
    while(_--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b||a==1){cout<<b<<endl;continue;}
        ll t=abs(a-b);
        ll e=sqrt(t);
            rep(i,2,e){
                int lm=0;
                    while(t/i>a&&t%i==0&&lm<=1000){
                    t/=i;
                    lm++;
                }
            }
        ll c=(a+t-1)/t,d=(b+t-1)/t;
        c*=t,d*=t;
        ll gcd=__gcd(c,d);
        ll ans=c*d/gcd;
        cout<<ans<<endl;
    }
    return 0;
}
