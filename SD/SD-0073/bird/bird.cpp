#include<bits/stdc++.h>
using namespace std;
const int N=15,mod=1000000007;
int n,a[N],b[N],c[N];
#define ll long long
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res;
}
struct node{
	int u,v,nxt;
}e[N*N];
int head[N],cnt,rd[N];
void add(int u,int v){
	e[++cnt].u=u;
	e[cnt].v=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
queue<int>q;
void topo(){
	for(int i=1;i<=n;i++){
		if(!rd[i])q.push(i);
	}
	while(!q.empty()){
		int now=q.front();q.pop();
		for(int i=head[now],v;i;i=e[i].nxt){
			v=e[i].v;
			rd[v]--;
			if(!rd[v])q.push(v);
		}
	}
}
int p[N],l[N],r[N];

#define ll long long
ll P;
map<vector<int>,int>mp;
ll ans=0;
void dfs(int now,vector<int> g){
	if(now==n+1){
		if(mp[g])return;
		mp[g]=1;
		int sum=0;
		for(int x:g)sum+=x;
		ans+=qpow(P,sum);
		return;
	}
	dfs(now+1,g);
	vector<int>h=g;
	for(int l=1;l<=p[now];l++){
		for(int r=p[now];r<=n;r++){
			g=h;
			for(int i=l;i<=r;i++){
				g[i]=p[now];
			}
			dfs(now+1,g);
		}
	}
}
void solveB(){
	cin>>n>>P;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		p[i]=i;
	}
	vector<int> g;
	do{
		g.clear();
		for(int i=0;i<=n;i++)g.push_back(a[i]);
		dfs(1,g);
	}while(next_permutation(p+1,p+n+1));
	cout<<ans<<'\n';
}
void dfs(int now){
	if(now==n+1){
		for(int i=1;i<=cnt;i++){
			e[i].u=e[i].v=e[i].nxt=0;
		}
		cnt=0;
		for(int i=1;i<=n;i++){
			c[i]=0;
			head[i]=0;rd[i]=0;
			if(a[i]&&(!b[i]))return;
			if(a[i]!=b[i])c[i]=1;
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++)c[j]=1;
				} 
				else{
					for(int j=b[i];j<=i;j++)c[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]){
				if(b[i]>=i){
					for(int j=i;j<=b[i];j++){
						if(b[i]!=b[j]){
							add(b[i],b[j]);
							rd[b[j]]++;
						}
					}
				} 
				else{
					for(int j=b[i];j<=i;j++){
						if(b[i]!=b[j]){
							add(b[i],b[j]);
							rd[b[j]]++;
						}
					}
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]&&(b[i]==0))return;
		}
		topo();
		for(int i=1;i<=n;i++){
			if(rd[i]){
				return;
			}
		}
		ans+=qpow(P,sum);ans%=mod;
		return;
	}
	for(int i=0;i<=n;i++){
		b[now]=i;
		dfs(now+1);
	}
}
void solveA(){
	cin>>n>>P;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int cas,T;cin>>cas>>T;
	if(cas==1){
		while(T--)solveB();
	}
	else {
		while(T--)solveA();
	}
	return 0;
}

