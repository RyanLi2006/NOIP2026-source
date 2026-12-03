#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl '\n'
using namespace std;
const ll N=1e6+5,INF=2e18;
ll n,m,k,T,ans;
ll a,b;
ll cl(ll x){
	ll su=(x-(n%x))%x;
	return (a+su)/x*(b+su);
}
void sovle(){
	cin>>n>>m;
	if(n==m){
		cout<<n<<endl;
		return;
	}
	if(n>m) swap(n,m);
	a=n,b=m;
	m-=n;
//	cout<<n<<" "<<m<<endl;
	ans=INF;
	for(int i=1;i<=sqrt(m);i++){
		if(m%i==0){
			ans=min(ans,cl(i));
			if(m/i!=i) ans=min(ans,cl(m/i));
		}
	}
	cout<<ans<<endl;
}
int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c;
	cin>>c>>T;
	while(T--) sovle();
	return 0;
}
