#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
const ll mod=1000000007;

ll c,t,n,p,a[N];

void D(){
	ll ans=1;
	for(int i=1;i<=n;i++){
		if(a[i]==0)ans*=(n+1ll);
		else ans*=n;
		ans%=mod;
	}
	cout <<ans<<"\n";
}

int s[20];
ll ans;

ll qpow(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x;
	ll z=qpow(x,y/2);
	if(y%2==0)return (z*z)%mod;
	return (((z*z)%mod)*x)%mod;
}

bool check(){
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(s[i]>=j && s[j]<=i){
				return 0;
			}
			if(s[i]==0 && a[i]!=0)return 0;
			if(s[i]>=j && s[j]==0)return 0;
			if(s[j]<=i && s[i]==0)return 0;
		}
	}
}

void dfs(int i){
	if(i>n){
		if(check()){
			ll sum=0;
			for(int i=1;i<=n;i++){
				sum+=s[i];
			}
			ans+=qpow(p,sum);
			ans%=mod;
		} 
		return;
	}
	for(int j=0;j<=n;j++){
		s[i]=j;
		dfs(i+1);
	} 
}

void DD(){
	dfs(1);
	cout <<ans<<"\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>t;
	for(;t--;){
		cin >>n>>p;
		for(int i=1;i<=n;i++){
			cin >>a[i];
		}
		DD();
	}
	return 0;
} 

//11 15 1622 23
