#include<bits/stdc++.h>
#define p 1000000007ll
#define ll long long
using namespace std;
int n;
bitset<120000> f;
ll pw[10],pww[10],w[120000],base;
int get(int x,int y){
	return (x/pw[y])%(n+1);
}
int upd(int x,int y,int z){
	x-=pw[y]*get(x,y);
	x+=pw[y]*z;
	return x;
}
ll ans;
void bfs(int u){
	queue<int> q;q.push(u);f[u]=1;
	while(!q.empty()){
		int u=q.front();q.pop();
		ans+=w[u];
		for(int l=1;l<=n;l++){
			int t=u,w=0;
			for(int r=l;r<=n;r++){
				t=upd(t,r,0);w+=pw[r];
				for(int x=l;x<=r;x++){
					int tt=t+x*w;
					if(!f[tt])q.push(tt),f[tt]=1;
				}
			}
		}
	}
}
void solve(){
	cin>>n>>base;
	pw[1]=1;for(int i=2;i<=n+1;i++)pw[i]=pw[i-1]*(n+1);
	pww[0]=1;for(int i=1;i<=n;i++)pww[i]=pww[i-1]*base%p;
	f.reset();
	for(int i=0;i<pw[n+1];i++){
		w[i]=1;
		for(int j=1;j<=n;j++){
			w[i]=w[i]*pww[get(i,j)]%p;
		}
	}
	int c=0;
	for(int i=1,x;i<=n;i++)cin>>x,c+=x*pw[i];
	ans=0;bfs(c);
	cout<<ans%p<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;while(T--)solve();return 0;
}
