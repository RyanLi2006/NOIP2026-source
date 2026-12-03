#include<bits/stdc++.h>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
#define x first
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define y second
using namespace std;
typedef pair<int,int> pii;
const int mod=1e9+7;
int c,a[100005],vis[20000005],t[100005],ans[20000005],n,p;
int stat(int *a){
	int res=0;
	rep(i,1,n) res=(res<<3)|a[i];
	return res;
}
void arr(int st){for(int i=n;i;i--) t[i]=(st&7),st>>=3;}
void solve(){
	queue<int>q;
	cin>>n>>p;
	rep(i,0,10000000) vis[i]=ans[i]=0;
	rep(i,1,n) cin>>a[i];
	q.push(stat(a));
	while(!q.empty()){
		int tp=q.front();q.pop();
		if(vis[tp]) continue;vis[tp]=1;
		rep(l,1,n) rep(k,l,n){
			arr(tp);
			rep(r,l,k-1) t[r]=k;
			rep(r,k,n) t[r]=k,q.push(stat(t));
		}
	}
	rep(i,0,10000000) if(vis[i]==1){
		arr(i);int S=0;
		rep(j,1,n) S+=t[j];
		ans[S]++;
	}
	int mul=1,Ans=0;
	rep(i,0,n*n) Ans+=mul*ans[i]%mod,mul=mul*p%mod;
	cout<<Ans%mod<<"\n";
}
signed main(){
	fre("bird");
//	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>c>>t;
	while(t--) solve();
}

