#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int mod=1e9+7;
int cid,T,n;
ll p;
namespace sub1{
ll qpow(ll a,int b){
	ll ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ret;
}
void solve(){
	while(T--){
		cin>>n>>p;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) cin>>a[i];
		queue<vector<int>> q;
		q.push(a);
		set<vector<int>> st;
		st.insert(a);
		ll ans=0;
		while(q.size()){
			a=q.front();
			q.pop();
			ans=(ans+qpow(p,accumulate(a.begin(),a.end(),0)))%mod;
			for(int i=1;i<=n;i++){
				for(int l=1;l<=i;l++){
					vector<int> b=a;
					for(int j=l;j<=i;j++) b[j]=i;
					for(int r=i;r<=n;r++){
						b[r]=i;
						if(!st.count(b)){
							q.push(b);
							st.insert(b);
						}
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>cid>>T;
	if(cid<=2) sub1::solve();
	return 0;
}