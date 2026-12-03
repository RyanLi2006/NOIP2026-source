#include<bits/stdc++.h>
using namespace std;
#define ft first
#define sd second
typedef long long ll;
typedef vector<ll> vel;
typedef vector<bool> veb;
typedef vector<vel> vevel;
const ll mo=1e9+7;
ll ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1){
			ans*=x;
			ans%=mo;
		}
		y/=2;
		x*=x;
		x%=mo;
	}
	return ans;
}
ll n,ans,q;
vel v,now;
void dfs(ll x,ll sum){
	if(x>n){
		veb b(n+3);
		for(int i=1;i<=n;i++){
			if(now[i]==0||v[i]==now[i]){
				for(int j=1;j<i;j++){
					if(b[j])continue;
					if(now[j]>i||now[j]==i&&now[i]!=i){
						return;
					}
				}
				b[i]=1;
				continue;
			}else if(now[now[i]]==0){
				if(v[i]==now[i]){
					b[i]=1;
				}else return ;
			}
			if(now[i]>=i)continue;
			for(int j=now[i];j<=i;j++){
				if(b[j]&&j!=now[i]){
					if(v[i]==now[i]){
						b[i]=1;
						break;
					}
					return ;
				}
				if(now[j]>=i){
					return ;
				}
			}
		}
		ans+=ksm(q,sum);
		ans%=mo;
//		cout<<sum<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<now[i]<<' ';
//		}
//		cout<<'\n';
		return ;
	}
	for(int i=1;i<=n;i++){
		now[x]=i;
		dfs(x+1,sum+i);
	}
	if(v[x]==0){
		now[x]=0;
		dfs(x+1,sum);
	}
}
void slv(){
	cin>>n>>q;
	ans=0;
	v=now=vel(n+3);
	for(int i=1;i<=n;i++){
		cin>>v[i];
	}
	if(n>10){
		cout<<"0\n";
		return ;
	}
	dfs(1,0);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll T=1,c;
	cin>>c>>T;
	while(T--){
		slv();
	}
	return 0;
}
