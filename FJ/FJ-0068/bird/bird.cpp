#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define debug(...) fprintf(stderr,__VA_ARGS__)
using namespace std;
const int inf=0x3f3f3f3f,N=5005;
const ll INF=0x3f3f3f3f3f3f3f3f,M=1000000007;
int n,a[N];
ll P,pw[N*N],ps[N*N];
namespace solve1{
	set<vector<int>> s;
	void Main(){
		s.clear();
		vector<int> v;
		for(int i=1;i<=n;i++) v.pb(a[i]);
		queue<vector<int>> qu;
		qu.push(v),s.insert(v);
		while(qu.size()){
			auto u=qu.front(); qu.pop();
			for(int l=1;l<=n;l++)
				for(int x=l;x<=n;x++)
					for(int r=x;r<=n;r++){
						auto w=u;
						for(int i=l;i<=r;i++) w[i-1]=x;
						if(!s.count(w)) s.insert(w),qu.push(w);
					}
		}
		ll ans=0;
		for(auto u:s){
			int s=0;
			for(int x:u) s+=x;
			ans+=pw[s];
		}
		printf("%lld\n",ans%M);
	}
}
void solve(){
	cin>>n>>P;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++) 
		pw[i]=pw[i-1]*P%M,ps[i]=(ps[i-1]+pw[i])%M;
	solve1::Main();
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--) solve();
	return 0;
}