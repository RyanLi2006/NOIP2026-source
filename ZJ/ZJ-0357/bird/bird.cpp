#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e7+5,mod=1e9+7;
bitset<N>vis;
int n,x,a[10];
ll ans,p;
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1;a=a*a%mod;
	}
	return res;
}
int get(int t,int s){
	int ans=0;
	while(t--)ans=ans*10+s;
	return ans;
}
void solve(int s){
	int res=0;
	while(s){
		res+=s%10;
		s/=10;
	}
	ans=(ans+qpow(p,res))%mod;
	return;
}
void bfs(){
	queue<int>q;
	q.push(x);
	vis[x]=1;
	solve(x);
	while(!q.empty()){
		int u=q.front();q.pop();
		for(int i=1;i<=n;++i)
			for(int l=i;l>=1;--l)
				for(int r=i;r<=n;++r){
					int v=u/qpow(10,n-l+1)*qpow(10,n-l+1)+get(r-l+1,i)*qpow(10,n-r)+u%qpow(10,n-r);
					//printf("l:%d r:%d i:%d u:%d v:%d\n",l,r,i,u,v);
					if(!vis[v]){
						vis[v]=1,q.push(v);
						solve(v);
					}
				}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int op,_;cin>>op>>_;
	while(_--){
		vis.reset();
		ans=0;x=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i)
			cin>>a[i],x=x*10+a[i];
		bfs();
		cout<<ans<<'\n';
	}
}
