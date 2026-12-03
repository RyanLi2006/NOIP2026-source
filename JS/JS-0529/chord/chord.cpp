#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+10;
const ll INF=2e18;
int c,_;
ll a,b,ans;
void solve1(){
    for(ll x=0;x<=min(ans,1LL*10000000);x++){
        ll tmp=__gcd(a+x,b+x);
        ans=min(ans,(a+x)/tmp*(b+x));
        //cout<<x<<" "<<(a+x)*(b+x)/tmp<<'\n';
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>_;
    while(_--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ans=a/__gcd(a,b)*b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a==1){
            cout<<b<<'\n';
            continue;
        }
        if(a<=10&&b<=10){
            solve1();
            continue;
        }
        ll x=a/(b-a),y=a%(b-a);
        if(y!=0){
            x++;
        }
        if(x==1){
            if(c>=16&&c<=18){
                if(y==1)cout<<b-a+1<<'\n';
                else cout<<(b-a)*2<<'\n';
            }
            else solve1();
            continue;
        }
        ans=x*(x+1)*(b-a);
        cout<<ans<<'\n';
    }
    return 0;
}

