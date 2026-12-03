#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}

const int N=100000002;
int prime[N],v[N];
int m;
void getpri(int n){
	for(int i=2;i<=n;i++){
		if(!v[i]){
			prime[++m]=i;
			v[i]=i;
		}
		for(int j=1;j<=m;j++){
			if(v[i]<prime[j]||prime[j]>n/i)break;
			v[i*prime[j]]=prime[j];
		}
	}
}
ll ic(int x,int y){
	return (x-1)/y+1;
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll T,a,b;
	cin>>T>>T;
	getpri(N-1);
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll div=b-a;
		if(div==0){
			cout<<a<<'\n';
		}else if(a==1){
			cout<<b<<'\n';
		}else if(div==1){
			cout<<a*b<<'\n';
		}else if(div>1e8||a>div/v[div]){
			cout<<div*ic(a,div)/gcd(ic(a,div),ic(b,div))*ic(b,div)<<'\n';
		}else{
			ll ans;
			for(int i=div/v[div];i>=a;i--){
				ll nans=i+div;
				if(gcd(i,div)==i)ans=nans;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}