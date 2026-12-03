#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(i,x,y) for(int i=x;i<=(y);++i)
#define per(i,x,y) for(int i=x;i>=(y);--i)
#define fp(s) string ssss=s;freopen((ssss+".in").c_str(),"r",stdin);freopen((ssss+".out").c_str(),"w",stdout);
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define si signed
#define INF 1e18
#define inl inline
#define pii pair<int,int> 
#define eush emplace
#define prr make_pair
#define fi first
#define se second
#define at(x,y) for(auto x:y)
#define pb push_back
using namespace std;
const int N=20,M=(1ll<<16)+5,MOD=1e9+7;
int f[N][M],a[N],pw[N*N];
inl int addm(int a){
	if(a>=MOD) return a-MOD;
	return a;
}
inl void solve(){
	int n,k;
	cin>>n>>k;
	rep(i,1,n) cin>>a[i];
	pw[0]=1;
	rep(i,1,n*n) pw[i]=pw[i-1]*k%MOD;
	if(n<=6){
		int ans=0;
		queue<vector<int> >q;
		map<vector<int>,bool>mp;
		vector<int>g;
		rep(i,1,n) g.pb(a[i]);
		q.push(g);
		mp[g]=1;
		while(!q.empty()){
			vector<int>p=q.front();
			q.pop();
			rep(l,0,n-1)
				rep(r,l,n-1)
					rep(x,l,r){
						vector<int>pp=p;
						rep(j,l,r) pp[j]=x+1;
						if(!mp.count(pp)){
							mp[pp]=1;
							q.push(pp);
						}
					}
		}
		at(x,mp){
			int sum=0;
			at(p,x.fi) sum+=p;
			ans=addm(ans+pw[sum]);
		}
		cout<<ans<<endl;
		return;
	}
	rep(i,0,n+1)
		rep(j,0,(1ll<<n)+1) f[i][j]=0;
	f[0][0]=1;
	rep(i,1,n)
		rep(j,0,(1ll<<i-1)-1){
			rep(k,0,n){
				int p=k==a[i]?i:k;
				if(p<=i&&p&&(!j||p>__lg(j)+1)&&(!j||k!=a[i]||k>=i)){
//					cout<<i<<' '<<j<<' '<<k<<' '<<p<<endl;
					int now=j;
					while(now){
						(f[i][now]+=f[i-1][j]*pw[i*(__builtin_popcount(j)-__builtin_popcount(now))]%MOD*pw[k])%=MOD;
//						cout<<i<<' '<<now<<' '<<j<<endl; 
						now=now-1&j;
					}
					(f[i][now]+=f[i-1][j]*pw[i*(__builtin_popcount(j)-__builtin_popcount(now))]%MOD*pw[k])%=MOD;
//					cout<<i<<' '<<now<<' '<<j<<endl;
				}
			}
			int now=j|1ll<<i-1;
			while(now){
//				cout<<i<<" "<<now<<' '<<j<<endl;
				if(now>>i-1&1){
					(f[i][now]+=f[i-1][j]*pw[i*(__builtin_popcount(j|1ll<<i-1)-__builtin_popcount(now))])%=MOD;
//					cout<<i<<' '<<now<<' '<<j<<endl;
				}
				now=now-1&(j|1ll<<i-1);
			}
		}
//	rep(i,1,n){
//		rep(j,0,(1ll<<n)-1) cout<<f[i][j]<<' ';
//		cout<<endl;
//	}
	cout<<f[n][0]<<endl;
}
si main(){
	fp("bird");
	fst;
	int c,t;
	cin>>c>>t;
	while(t--) solve(); 
	return 0;
}
