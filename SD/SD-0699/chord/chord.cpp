#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld double
#define pal pair<ll,ll>
#define fi first
#define se second
const ll INF=0x3f3f3f3f3f3f3f3f;
const ll N=2e5+10;
const ll MOD=1e9+7;
ll x,y,C,a[N],t=0;
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
void Solve(){
	cin>>x>>y;
	if(x>y)swap(x,y);
	if(x==y){
		cout<<x<<'\n';
		return;
	}
	t=0;
	for(int i=1;i*i<=y-x;i++){
		if((y-x)%i==0){
			a[++t]=i;
			if(i!=(y-x)/i)a[++t]=(y-x)/i;
		}
	}
	ll mi=INF;
	for(int i=1;i<=t;i++){
		ll xx=a[i]-(x%a[i]==0?a[i]:x%a[i]);
		mi=min(mi,(x+xx)/gcd((x+xx),(y+xx))*(y+xx));
	}
	cout<<mi<<'\n';
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T;cin>>C>>T;
	while(T--)Solve();
	return 0;
}
