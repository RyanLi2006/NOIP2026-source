#include<bits/stdc++.h>
using namespace std;
#define N 5010
#define M 6410
#define ll long long
#define _for(i,u,v) for(int i=(u);i<=(v);++i) 
#define for_(i,u,v) for(int i=(v);i>=(u);--i)
#define me(u,v) memset(u,v,sizeof(u))
#define pii pair<int,int> 
#define fi first
#define se second
const ll mod=1e9+7;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	} return res;
} int n; ll p,ans;
int sum[M],a[N];
void dfs(int x,int all,priority_queue<pii> q,int why,int hate){
	if(x==n+1){
		sum[all]++;
		//cout<<all<<"a";
		return;
	} if(why==x){
		q.push({x,n+1});
		dfs(x+1,all+a[x],q,n+1,hate);
		return; 
	} while(!q.empty()&&q.top().se<x) q.pop(),hate--;
	if(q.empty()){
		if(a[x]==0){
			q.push({x,n+1});
			dfs(x+1,all,q,n+1,hate);
			q.pop();
		}
	_for(i,1,n){
		if(i>x){
			q.push({x,i});
			dfs(x+1,all+i,q,n+1,hate+1);
			q.pop();
			if(i==a[x]&&why==n+1){
				_for(j,x+1,i){
					if(a[j]<i){
						q.push({x,n+1});
						dfs(x+1,all,q,j,hate);
						q.pop(); 
					}
				}
			}
		}else dfs(x+1,all+i,q,n+1,hate);
	} return; 
	} if(a[x]==0&&hate==0){
		q.push({x,n+1});
		dfs(x+1,all,q,n+1,hate);
		q.pop();
	} 
	_for(i,q.top().fi+1,min(n,why)){
		if(i>x){
			q.push({x,i});
			dfs(x+1,all+i,q,n+1,hate+1);
			q.pop();
			if(i==a[x]&&why==n+1){
				_for(j,x+1,i){
					if(a[j]<i){
						q.push({x,n+1});
						dfs(x+1,all,q,j,hate);
						q.pop(); 
					}
				}
			}
		}else dfs(x+1,all+i,q,n+1,hate);
	} 
}
void solve_bao(){
	me(sum,0);
	 scanf("%d%lld",&n,&p); ans=0;
	 _for(i,1,n) scanf("%d",&a[i]);
	priority_queue<pii> q;
	dfs(1,0,q,0,0);
	_for(i,0,n*n){
		if(sum[i]) ans=(ans+qpow(p,i)*sum[i])%mod; 
	} printf("%lld\n",ans);
}
void solve_B(){
	scanf("%d%lld",&n,&p); ans=0;
	_for(i,1,n) scanf("%d",&a[1]);
	ans=(qpow(p,n*n+1)-1);
	ll x=p;
	_for(i,2,n){
		x=x*p%mod;
		ans=(ans+x*(qpow(p,n*n+1-2*i)-1))%mod;
	} ans=ans*qpow(p-1,mod-2)%mod;
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T,c ; scanf("%d%d",&c,&T);
	if(c==0||c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		while(T--) solve_B();
	}else if(c<=9&&c>=1)
		while(T--) solve_bao();
	return 0;
}
