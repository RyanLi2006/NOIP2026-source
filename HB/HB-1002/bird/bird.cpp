#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5100;
const long long mod=1e9+7;
ll pow(ll a,ll b){
	ll cnt=1;
	while(b){
		if(b&1)cnt=(cnt*a)%mod;
		b/=2;
		a=(a*a)%mod;
	}
	return cnt;
}
map<vector<ll>,int>m;
ll C,T,n,p,ans;
void dfs(vector<ll>v){
	ll ad=0;
	for(int i=1;i<=n;i++){
		ad=(ad+v[i])%mod;
	}
	ans=(ans+pow(p,ad))%mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<ll>e=v;
				for(int j=l;j<=r;j++){
					e[j]=i;
				}
				if(m[e])continue;
				m[e]=1;
				dfs(e);
			}
		}
	}
}
vector<ll>a;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=0;
		m.clear();
		while(a.size())a.pop_back();
		cin>>n>>p;
		a.push_back(0);
		for(int i=1;i<=n;i++){
			ll o;
			cin>>o;
			a.push_back(o);
		}
		m[a]=1;
		dfs(a);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
