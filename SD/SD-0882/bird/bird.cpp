#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define pii pair<int,int>
#define fr first
#define sc second
#define mkp make_pair
#define gtc getchar
#define ptc putchar
inline ll read(){
	ll x=0,f=1; char ch=gtc();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=gtc(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=gtc();
	return x*f;
}
void write(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) write(x/10);
	ptc(x%10+'0');
}
inline void printsp(ll x){ write(x),ptc(' '); }
inline void println(ll x){ write(x),ptc('\n'); }
const int maxn=5005,MOD=998244853,mod=1e9+7;
int c_test,T,n,p,a[maxn],ans=0;
map<int,int> mp;

int ksm(int a,int b){
	if(b==0) return 1;
	int g=ksm(a,b/2);
	g=g*g%mod;
	if(b&1) g=g*a%mod;
	return g;
}

void dfs(int dep){
	int hsh=0,sum=0;
	for(int i=1;i<=n;i++)
		hsh=(hsh*(n+1)+a[i])%MOD,sum+=a[i];
	if(mp.count(hsh)) return ;
	ans=(ans+ksm(p,sum))%mod;
	mp[hsh]=1;
	vector<int> tmp(n+5);
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++)
					tmp[k]=a[k],a[k]=i;
				dfs(dep+1);
				for(int k=l;k<=r;k++)	
					a[k]=tmp[k];
			}
		}
	}
}
void solve(){
	n=read(),p=read();
	ans=0,mp.clear();
	for(int i=1;i<=n;i++) a[i]=read();
	dfs(1);
	println(ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c_test=read(),T=read();
	while(T--) solve();
	return 0;
}
