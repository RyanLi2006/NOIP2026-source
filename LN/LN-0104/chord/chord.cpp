#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
const int INF=1e9;
bool vis[INF];
int t;
int c;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
ll maxgcd(ll m,ll n){
	ll tmp=gcd(m,n);
	return m/tmp*n;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll ans=maxgcd(a,b);
		ll p=b-a;
		if(p<=a){
			cout<<ans<<"\n";
			continue;
		}
		if(a>=p/2+1){
			ans=min(p*2,ans);
			cout<<ans<<"\n";
			continue;
		}
        if(c>=16&&c<=18){
            ans=min(ans,2*p);
            continue;
        }
		for(ll i=0;i<=p-a;i++){
			if(i+a>=p/2+1){
				ans=min(ans,p*2);
				break;
			}
			if(p%(i+a)==0){
				ans=min(ans,a+i+p);
				break;
			}
		}
        if(p<=10000){
            for(ll i=1;i<=p;i++){
                ans=min(ans,maxgcd(a+i,b+i));
            }
        }
		cout<<ans<<"\n";
	}
	return 0;
}
