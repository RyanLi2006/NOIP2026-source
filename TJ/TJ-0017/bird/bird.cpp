#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define PLL pair<LL,LL>
#define inf ((LL)0x3f3f3f3f3f3f3f3f)
#define mod ((LL)1e9+7)
#define mp make_pair
inline LL _mo(const LL _x){return _x-_x/mod*mod;}
inline LL mo(const LL _x){return _mo(_mo(_x)+mod);}
#define N ((LL)5e3+7)
LL n,p,a[N],f[N][N],_p[N],_pre[N],cnt,ans;
unordered_map<string,bool> m;
inline LL qpow(LL _a,LL _x){
	LL _ans=1;
	while(_x){
		if(_x&1){
			_ans=mo(_ans*_a);
		}
		_a=mo(_a*_a);
		_x>>=1;
	}
	return _ans;
}
void dfs2(LL st,vector<LL> v){
	if(st>=n){
		string s;
		LL num=0;
		for(auto x : v){
			s+=' '+to_string(x);
			num+=x;
		}
		if(!m.count(s)){
			m[s]=1;
			++cnt;
			ans=mo(ans+qpow(p,num));
		}
		return;
	}
	dfs2(st+1,v);
	for(LL l=1;l<=n-st;++l){
		for(LL r=n-st;r<=n;++r){
			vector<LL> nv=v;
			for(LL i=l-1;i<r;++i){
				nv[i]=n-st;
			}
			dfs2(st+1,nv);
		}
	}
}
void dfs(LL st,vector<LL> v){
	if(st>n){
		dfs2(0,v);
		return;
	}
	dfs(st+1,v);
	for(LL l=1;l<=st;++l){
		for(LL r=st;r<=n;++r){
			vector<LL> nv=v;
			for(LL i=l-1;i<r;++i){
				nv[i]=st;
			}
			dfs(st+1,nv);
		}
	}
}
inline void solve2(){
	m.clear();
	cnt=ans=0;
	vector<LL> v;
	for(LL i=1;i<=n;++i){
		v.push_back(a[i]);
	}
	dfs(1,v);
	cout<<ans<<'\n';
}
//inline LL qpow(LL _a,LL _x){
//	LL _ans=1;
//	while(_x){
//		if(_x&1){
//			_ans=mo(_ans*_a);
//		}
//		_a=mo(_a*_a);
//		_x>>=1;
//	}
//	return _ans;
//}
inline void solve(){
	cin>>n>>p;
	for(LL i=1;i<=n;++i){
		cin>>a[i];
		_p[i]=mo(_p[i-1]*p);
		_pre[i]=mo(_pre[i-1]+_p[i]);
	}
	if(n<4){
		solve2();
		return;
	}
	for(LL i=1;i<=n;++i){
		f[i][0]=mo(f[i-1][0]*_p[a[i]]);
		for(LL j=1;j<=n;++j){
			if(j<i){
				if(j==a[i]){
					f[i][j]=mo((f[i-1][j]-f[i-1][j-1])*_p[j]);
				}else{
					f[i][j]=mo((f[i-1][j-1]-f[i-1][0]+f[j][0])*_p[j]+(f[i-1][j]-f[i-1][j-1])*_pre[j]);
					if(a[i]<j){
						f[i][j]=mo(f[i][j]+(f[i-1][j]-f[i-1][j-1])*_p[a[i]]);
					}
				}
			}else{
				if(j==a[i]){
					f[i][j]=mo((f[i-1][j]-f[i-1][j-1])*_p[j]);
				}else{
					f[i][j]=mo((f[i-1][j]-f[i-1][j-1])*(_pre[j]-_pre[i-1])+f[i-1][j-1]*_p[j]);
				}
			}
		}
		for(LL j=1;j<=n;++j){
			f[i][j]=mo(f[i][j-1]+f[i][j]);
		}
	}
	cout<<f[n][n]<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	LL c,T;
	_p[0]=_pre[0]=1;
	for(LL i=0;i<N;++i){
		f[0][i]=1;
	}
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
