#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){char ch=getchar();int f=1;while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}ll x=0;while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}return x*f;}
inline void write(ll x){if(x<0){putchar('-');x=-x;}if(x>=10)write(x/10);putchar(x%10+'0');}
int cid,T;
int n,p;
const int mod=1e9+7,N=5005;
int a[N];
ll qpow(ll a,ll b){
	if(!b)return 1;
	ll x=qpow(a,b/2);
	x=x*x%mod;
	if(b&1)x=x*a%mod;
	return x;
}
int b[N];
vector<int> e[N];
int in[N],ok[N];
ll ans;
bool check(){
	for(int i=1;i<=n;i++){
		e[i].clear();in[i]=0;ok[i]=0;
	}
	for(int i=1;i<=n;i++){
		if(b[i]==0&&a[i]!=0)return 0;
		if(b[i]==0){
			ok[i]=1;
		}
		if(b[i]!=i){
			e[i].emplace_back(b[i]);
			in[b[i]]++;
		}
	}
	for(int i=1;i<=n;i++){
		if(ok[b[i]])return 0;
	}
	queue<int> q;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(in[i]==0){
			q.push(i);
		}
	}
	while(!q.empty()){
		int u=q.front();cnt++;q.pop();
		for(int v:e[u]){
			if(!--in[v]){
				q.push(v);
			}
		}
	}
	return cnt==n;
}
map<int,int> mp;
void dfs(int t){
	if(t>n){
		if(check()){
			int sum=0;
			ans=(ans+qpow(p,sum));
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[t]=i;
		dfs(t+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cid=read(),T=read();
	while(T--){
		n=read(),p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		ans=0;
		dfs(1);
		write(ans);puts("");
	}
	return 0;
}

