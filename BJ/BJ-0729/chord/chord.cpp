#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll a,b;
ll ans;
ll gcd(ll x,ll y) {
	if(y==0) return x;
	return gcd(y,x%y);
}
ll lca(ll x,ll y){
	ll g=gcd(x,y);
	return x*y/g;
}
int cnt=0,q[N],num[N];
void build(int n){
	for(int i=2;i*i<=n;i++){
		if(n==1) break;
		
		if(n%i==0){
			q[++cnt]=i;
			num[cnt]=0;
		}
		while(n%i==0){
			n/=i;
			num[cnt]++;
		}
	}
	if(n>1){
		q[++cnt]=n;
		num[cnt]=1;
	}
}
ll pqow(int x,int q){
	ll res=1;
	while(q){
		if(q&1) res=res*x;
		x=x*x;
		q>>=1; 
	}
	return res;
}
void addx(int cur,ll k){
	if(cur>cnt){
		ll x=(a+k-1)/k*k-a;
		ans=min(ans, lca(a+x,b+x) );
		return;
	}
	for(int i=0;i<=num[cur];i++){
		addx(cur+1,k*pqow(q[cur],i));
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b;
		if(a<b) swap(a,b);//a>b
		ll k=a-b;
		if( (c>=16&&c<=18) || (c>=10&&c<=12) ){
			a=(a+k-1)/k*k;
			b=(b+k-1)/k*k;
			ans=min(ans,lca(a,b) );
			cout<<ans<<"\n";
			continue;
		}
		cnt=0;
		build(k);
		addx(1,1);
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
