#include <bits/stdc++.h>
#define LL long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define rem(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;

const LL N=8,L=1.2e5,P=1e9+7;
LL n,p,lim;
vector<int> a;
bool vis[L];

LL pw(LL x,LL y,LL tmp=1){
	for(;y;y>>=1,x=x*x%P) if(y&1) tmp=tmp*x%P;
	return tmp;
}

vector<int> ts_vec(int t){
	vector<int> tv(n);
	rem(i,n-1,0) tv[i]=t%(n+1),t/=n+1;
	return tv;
}
int ts_int(vector<int> tv){
	int t=0;
	rep(i,0,n-1) t=t*(n+1)+tv[i];
	return t;
}

void bfs(){
	queue<int> q;
	vis[ts_int(a)]=1,q.push(ts_int(a));
	while(q.size()){
		int ht=q.front();q.pop();
		vector<int> hv=ts_vec(ht),nv=hv;
		rep(l,1,n) rep(r,l,n) rep(x,l,r){
			rep(i,0,n-1) nv[i]=hv[i];
			rep(i,l-1,r-1) nv[i]=x;
			int nt=ts_int(nv);
			if(!vis[nt]) vis[nt]=1,q.push(nt);
		}
	}
}

void solve(){
	cin>>n>>p;
	a.resize(n);
	rep(i,0,n-1) cin>>a[i];
	lim=1; rep(i,1,n) lim*=n+1;
	memset(vis,0,sizeof(vis));
	bfs();
	vector<int> tv;
	LL ans=0;
	rep(t,0,lim-1){
		if(!vis[t]) continue;
		tv=ts_vec(t);
		LL sm=0;
		for(int x:tv) sm+=x;
		(ans+=pw(p,sm))%=P;
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	//freopen("bird2.in","r",stdin);//freopen("std.out","w",stdout);//fc /W std.out
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T>>T;
	while(T--) solve();
	return 0;
} 
