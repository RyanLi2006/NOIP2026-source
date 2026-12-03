#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Mod=1e9+6;
map<int,bool>m;
ll n,p,hs[20],a[20];
ll query(ll a,ll q){
	ll ans=1;
	while(q){
		if(q&1) ans*=a;
		q>>=1;
		ans%=Mod;
		a*=a;
		a%=Mod;
	}
	return ans;
}
void dfs(ll idx,ll d){
	m[idx]=1;
	if(d>n) return ;
	int num[17];
	memset(num,0,sizeof(num));
	for(int i=1;i<=n;i++){
		num[i]=idx%(n+1);
		idx/=(n+1);
	} 
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				ll nidx=0;
				for(int g=1;g<=n;g++){
					if(j<=g&&g<=k) nidx+=hs[g]*i;
					else nidx+=hs[g]*num[g];
				}
				dfs(nidx,d+1);
			}
		}
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p>>a[1];
		hs[1]=1;
		ll ans=0,idx=a[1];
		for(int i=2;i<=n;i++){
			hs[i]=hs[i-1]*(n+1);
			cin>>a[i];
			idx+=a[i]*hs[i];
		}
		dfs(idx,0);
		for(auto i:m){
			ll q=0;idx=i.first;
			for(int i=1;i<=n;i++){
				q+=idx%(n+1);
				idx/=(n+1);
			} 
			ans+=query(p,q);
		}
		m.clear();
		cout<<ans<<'\n';
	}	
	return 0;
}
