#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
inline int ksm(int a,int x){
	int res=1;
	while (x){
		if (x&1){
			res=res*a%mod;
		}
		a=a*a%mod; 
		x>>=1;
	}
	return res;	
}
inline int calc(int *p){
	int w=0;
	for (int i=1;i<=6;i++){
		w=w*7+p[i];
	}
	return w;
}
int n;
int a[1000005]; 
int C,T;
int P;

int p[7];

int vis[2000005];
int id;
int to[1000005];

int ans;

inline void init(int x){
	if (x>6){
		int w=calc(p);
		to[w]=w;
		
		return;
	}
	for (int i=0;i<=6;i++){
		p[x]=i;
		init(x+1);
	}
	return;
}

inline void clear(){
	for (int i=0;i<7*7*7*7*7*7;i++){
		vis[i]=0;
	}
	ans=0;
	return;
}
int dp[20][405][20];
int pp[100005];

inline void dfs(int x){
	vis[x]=1;
	int now[7]={0};
	int b[7]={0};
	int top=6;
	while (x){
		now[top--]=x%7;
		x/=7;
	}
	for (int l=1;l<=n;l++){
		for (int r=l;r<=n;r++){
			
			for (int mid=l;mid<=r;mid++){
				int sum=0;
				for (int k=l;k<=r;k++){
					b[k]=mid;
					sum+=mid;
				}
				for (int i=1;i<l;i++){
					b[i]=now[i];
					sum+=now[i];
				}
				for (int i=r+1;i<=n;i++){
					b[i]=now[i];
					sum+=now[i];
				}
				
				int v=calc(b);
				if (!vis[v]){
					vis[v]=1;
					pp[sum]++;
					ans=(ans+ksm(P,sum))%mod;
					dfs(v);
				}
			}
		}
	}
}
int ap[1000005];
inline void DFS(int x){
	if (x>n){
		vector<int>vec;
		vec.clear();
		int l=0;
		for (int i=1;i<=n;i++){
			if (ap[x]){
				vec.push_back(x);
				l++;
			}
		}
		if (!l){
			return;
		}
		for (int i=0;i<l;i++){
			int d=vec[i]-(i?(vec[i-1]+1):1);
			ans=(ans+ksm(d,l))%mod;
		}
		return;
	}
	ap[x]=1;
	DFS(x+1);
	ap[x]=0;
	DFS(x+1);
	return;
}
inline void solve(){
	cin>>n>>P;
	for (int i=1;i<=n;i++){
		cin>>a[i];
	}
	if (C<=2){
		clear();
		int sum=0;
		for (int i=1;i<=n;i++){
			p[i]=a[i];
			sum+=a[i];
		}
		for (int i=n+1;i<=6;i++){
			p[i]=0;
		}
		for (int i=1;i<=ksm(n,n);i++){
			pp[i]=0;
		}
		pp[sum]++;
		ans=(ans+ksm(P,sum))%mod;
		int rt=calc(p);
		dfs(rt);
		cout<<ans<<"\n";
		return;
	}
	DFS(1);
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	if (C<=2){
		init(1);
	}
	while (T--){
		solve(); 
	}
	return 0;
}
