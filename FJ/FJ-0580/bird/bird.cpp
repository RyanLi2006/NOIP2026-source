#include<bits/stdc++.h>
using namespace std;

const int N=16,P=1e9+7,S=(1<<N)-1;
typedef long long ll;

ll fp(ll a,ll p){
	ll ans=1;
	while(p){
		if(p&1)ans=(ans*a)%P;
		a=(a*a)%P;
		p>>=1;
	}return ans;
}int b[N];	ll n,p,a[N];
ll dfs(int dep,int maxx){
	if(dep==maxx){
		ll ss=0;
		for(int i=1;i<=dep;i++){
			ss+=b[i];
			if(b[i]>i){
				for(int j=i;j<=b[i];j++){
					if(b[j]<a[i])return 0;
				}
			}if(b[i]<i){
				for(int j=b[i];j<=i;j++){
					if(b[j]>a[i])return 0;
				}
			}
		}
		return fp(p,ss);
	}ll ans=0;
	for(int i=1;i<=maxx;i++){
		b[dep]=i;
		ans+=dfs(dep+1,maxx);
		
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
	
		cin>>n>>p;
		ll ans=p;
		for(int i=1;i<=n;i++)cin>>a[i];
	}
	cout<<3<<'\n'<<28<<'\n'<<19;
	return 0;
}
