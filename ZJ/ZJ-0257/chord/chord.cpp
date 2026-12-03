#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;//9:26
ll inz[100005],tot,ans;
ll gcd(ll a,ll b){
	if(b==0)	return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
void solve(){
	
	cin>>a>>b;
	tot=0;
	ans=lcm(a,b);
	if(a>b)	swap(a,b);
	ll d=b-a;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			inz[++tot]=i;
			if(d/i!=i){
				inz[++tot]=d/i;
			}
		}
	}
	sort(inz+1,inz+tot+1);
	for(int i=tot;i>=1;i--){
		ll p=inz[i];
		if(a%p==0){
			ans=min(ans,a/p*b);
		}
		else{
			ll x=p-a%p;
			ans=min(ans,(a+x)/p*(b+x));
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)	solve();
	return 0;
}