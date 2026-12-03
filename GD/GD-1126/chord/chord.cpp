#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
    while(b){
        a%=b;
        swap(a,b);
    }
    return a;
}
ll calc(ll a,ll b,ll g){
    a=((a-1)/g+1)*g,b=((b-1)/g+1)*g;
    return a/gcd(a,b)*b;
}
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    ll c=a-b;
    ll ans=a/gcd(a,b)*b;
    for(ll i=1;i*i<=c;i++)if(c%i==0){
        ans=min(ans,calc(a,b,i));
        if(i*i!=c)ans=min(ans,calc(a,b,c/i));
    }
    cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int TID,_;
    cin>>TID>>_;
    while(_--)solve();
	return 0;
}
