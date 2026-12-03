#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int MOD=1e9+7;
int c,t,n,p,ans;
int a[N],b[N],st[N];
int pw(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
//bool cmp(pair<int,int> a,pair<int,int> b){
//	if(a.first!=b.first) return a.first<b.first;
//	return a.second>b.second;
//}
void dfs(int w){
	if(w>n){
		memset(st,0,sizeof(st));
		vector<int> tt;
		vector<pair<int,int> > vv; 
		for(int i=1;i<=n;++i){
			if(a[i]==b[i]){
				tt.push_back(i);
				continue;
			}
			int ll=i,rr=b[i];
			if(ll>rr) swap(ll,rr);
			vv.push_back({ll,rr});
			for(int j=0;j<(int)tt.size();++j){
				if(st[j]) continue;
				if(ll<=tt[j]&&tt[j]<=rr){
					int ll=tt[j],rr=b[tt[j]];
					if(ll>rr) swap(ll,rr);
					vv.push_back({ll,rr});
					st[j]=1;
				}
			}
		}
		for(int i=0;i<(int)vv.size();++i){
			for(int j=0;j<(int)vv.size();++j){
				int il=vv[i].first,ir=vv[i].second;
				int jl=vv[j].first,jr=vv[j].second;
				if(il<jl&&jl<ir&&ir<jr) return;
			}
		}
		int ss=0;
		for(int i=1;i<=n;++i){
			ss+=b[i];
		}
		ans=(ans+pw(p,ss))%MOD;
		return;
	}
	for(int i=1;i<=n;++i){
		b[w]=i;
		dfs(w+1);
	}
	return;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
