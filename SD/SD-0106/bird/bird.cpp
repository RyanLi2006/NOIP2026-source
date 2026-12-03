#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define mp make_pair
#define fst first
#define scd second
using namespace std;
typedef long long ll;
typedef __int128 lll;
bool __(char ch){return ch>='0'&&ch<='9';}
template<typename T>inline void read(T &x){
	x=0;char ch=gc();bool sgn=0;
	while(!__(ch))sgn|=(ch=='-'),ch=gc();
	while(__(ch))x=(x<<1)+(x<<3)+(ch&15),ch=gc();
	if(sgn)x=-x;
}
template<typename T,typename ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
template<typename T>inline void print(T x){
	static char ch[70];short top=0;
	if(x<0)pc('-'),x=-x;
	do{ch[++top]=(x%10)+48,x/=10;}while(x);
	while(top)pc(ch[top--]);
}
template<typename T>inline void println(T x){
	print(x);
	pc('\n');
}
template<typename T>inline void printsp(T x){
	print(x);
	pc(' ');
}
const int N=5e5+5;
ll n,p,a[N],b[N];
int mn[N],mx[N],vis[N];
vector<ll>V[N];
ll rd[N];
void add(int u,int v){
	V[u].push_back(v);
	rd[v]++;
}
queue<int>q;
const ll mod=1e9+7;
ll ksm(ll x,ll y,ll z){
	ll ans=1;
	while(y){
		if(y&1)ans=ans*x%z;
		x=x*x%z;
		y>>=1;
	}
	return ans;
}
ll ans;
void dfs(int u){
	if(u==n+1){
		for(int i=0;i<(1<<n);i++){
			int ck=0;
			for(int j=1;j<=n;j++)rd[j]=0,V[j].clear(),vis[j]=0;
			for(int j=0;j<n;j++){
				if(i&(1<<j)){
					if(b[j+1]!=a[j+1]){
						ck=-1;break;
					}
				}
			}
			if(ck==-1)continue;
			for(int i=1;i<=n;i++)mn[i]=i,mx[i]=i;
			for(int j=0;j<n;j++){
				if(i&(1<<j))continue;
				if(b[j+1]==0)ck=-1;
				mn[b[j+1]]=min(mn[b[j+1]],j+1);
				mx[b[j+1]]=max(mx[b[j+1]],j+1);
			}
			if(ck==-1)continue;
//			if(b[1]==1&&b[2]==1&&b[3]==2&&i==0){
//				cout<<mn[1]<<" "<<mx[1]<<" "<<mn[2]<<" "<<mx[2]<<endl;
//			}
			for(int k=1;k<=n;k++){
				if(mn[k]==mx[k])continue;
				for(int j=mn[k];j<=mx[k];j++){
					if(i&(1<<(j-1))){
						ck=-1;
						break;
					}
					if(b[j]!=k){
						add(k,b[j]);
					}
				}
				if(ck==-1)break;
			}
			if(ck==-1)continue;
			for(int i=1;i<=n;i++){
				if(rd[i]==0)q.push(i);
			}
			while(!q.empty()){
				int t=q.front();
				q.pop();
				vis[t]=1;
				for(auto v:V[t]){
					rd[v]--;
					if(rd[v]==0)q.push(v);
				}
			}
			for(int i=1;i<=n;i++){
				if(!vis[i])ck=-1;
			}
			if(ck==0){
				ll ans1=0;
				for(int j=1;j<=n;j++){
					ans1+=b[j];
				}
			//	for(int j=1;j<=n;j++){
			//		cout<<b[j]<<" ";
			//	}
			//	cout<<endl;
			//	cout<<ans1<<endl;
				ans+=ksm(p,ans1,mod);
				ans%=mod;
				break;
			}
		}
		return;
	}
	for(int i=0;i<=n;i++)b[u]=i,dfs(u+1);
	
}
void solve(){
	ans=0;
	read(n,p);
	for(int i=1;i<=n;i++){
		read(a[i]); 
	}
	dfs(1);
	println(ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;read(c,T);
	while(T--)solve();
	return 0;
}


