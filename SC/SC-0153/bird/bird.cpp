#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+10,mod=1e9+7;
const ll b=13453;
inline ll read(){
	ll w=0,f=1;
	char ch=getchar();
	while(ch<'0' || '9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		w=(w<<3)+(w<<1)+(ch^48);
		ch=getchar();
	}
	return w*f;
}
inline void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
int c,t,n;
ll p;
inline ll qpow(ll a,ll b){
	ll res=1,base=a;
	while(b){
		if(b&1) (res*=base)%=mod;
		(base*=base)%=mod;
		b>>=1;
	}
	return res;
}
map<int,bool> vis;
ll ans=0;
inline void dfs(vector<int> x){
	ll hash=0;ll tot=0;
	for(int i=1;i<=n;i++) hash=(hash*b+x[i])%mod,tot+=x[i];
	//for(int i=1;i<=n;i++) cout<<x[i]<<' ';
	//cout<<'\n';
	if(!vis[hash]) (ans+=qpow(p,tot))%=mod;
	else return;
	vis[hash]=1;
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				vector<int> nx=x;
				for(int k=l;k<=r;k++) nx[k]=i;
				dfs(nx);
			}
		}
	}
}
signed main(){
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();p=read();
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) a[i]=read();
		vis.clear();
		ans=0;
		dfs(a);
		write(ans);putchar('\n');
	}
	return 0;
}
