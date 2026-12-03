#include<bits/stdc++.h>
#define ll long long
#define lc p<<1
#define rc p<<1|1
using namespace std;
const ll N=5e3+5,inf=1e17,mod=1e9+7;
ll C,T,n,p,a[N],pw[N*N],ans;
vector<ll> b;
map<vector<ll>,bool>vis;
void qpl(ll x){
//	if(x>n){
//		return;
//	}
	if(vis[b]) return ;
	vis[b]=1;
	ll s=0;
	for(ll i=0;i<b.size();i++) s+=b[i];
	ans+=pw[s];
	ans%=mod;
	vector<ll> t=b;
	for(ll l=1;l<=n;l++){
		for(ll r=l;r<=n;r++){
			for(ll i=l;i<=r;i++){
				for(ll j=l;j<=r;j++) b[j-1]=i;
				qpl(x+1);
			}
			for(ll i=l;i<=r;i++) b[i-1]=t[i-1];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//freopen bit<stdc++.h> wo xiang shang mi huo xing wei da shang
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	pw[0]=1;
	while(T--){
		cin>>n>>p;
		for(ll i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*p%mod;
		}
		vis.clear();
		b.clear();
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			b.push_back(a[i]);
		}
		ans=0;
		qpl(1);
		cout<<ans<<"\n";
	}
	return 0;
}
