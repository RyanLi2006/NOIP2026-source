#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int mod=1e9+7;
int c,T;
int n,p,a[maxn],ans;
inline int kpow(int x,int k){
	int num=1;
	while(k){
		if(k&1) num=(num*x)%mod;
		x=(x*x)%mod;
		k>>=1;
	}
	return num;
}
unordered_map<string,int> vis;
void dfs(string s){
	if(vis[s]) return ;
	if(!vis[s]){
		vis[s]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=(s[i]-'0');
		ans=(ans+kpow(p,sum)%mod)%mod;
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				string t=s;
				for(int i=l;i<=r;i++){
					s[i]=(x+'0');
				}
				dfs(s);
				s=t;
			}
		}
	}
	return ;
}
inline int read(){
	int num=0,f=1;
	char ch;ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		num=num*10+(ch^48);ch=getchar();
	}
	return num*f;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),p=read();
		ans=0;
		string s;s=' '+s;
		for(int i=1;i<=n;i++){
			a[i]=read();
			s+=(a[i]+'0');
		}
		dfs(s);
		cout<<ans<<'\n';
	}
	return 0;
}