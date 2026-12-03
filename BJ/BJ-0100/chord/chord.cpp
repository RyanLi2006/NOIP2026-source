#include<iostream>
using namespace std;
typedef long long ll;

int c,t;
ll a,b,ans;

ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}

void chk(ll k){
    if(!((a-b)%k)&&a%k==b%k){
        ll x=(k-a%k)%k;
        ans=min(ans,(a+x)/k*(b+x));
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ans=a/gcd(a,b)*b;
        for(ll i=1;i*i<=a-b;i++)chk(i),chk((a-b)/i);
        cout<<ans<<'\n';
    }
    return 0;
}
