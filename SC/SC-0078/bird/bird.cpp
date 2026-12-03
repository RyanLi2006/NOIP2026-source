#include<bits/stdc++.h>
#define int long long 
#define ll long long 
#define ull unsigned long long 
#define ld long double
using namespace std;
const int N=5005;
const int mod=1e9+7;
const int m=998244353,B=131;
int c,T,n,p,a[N],fa[N],b[N],ans,st[N],top,vis[N],qzh[N];
int find(int x){
	if(fa[x]==x)return x;
	return fa[x]=find(fa[x]);
}
int ksm(int a,int b){
	int ans=1,c=a;
	while(b){
		if(b&1)ans=ans*c%mod;
		b>>=1;c=c*c%mod;
	}
	return ans;
}
unordered_map<int,int> mp;
void dfs(int w){
	if(w==top+1){
		int sum=0;
		for(int i=1;i<=top;i++){
			int x=st[i];
			int y=b[x];
			if(y>x){
				for(int j=x+1;j<=y;j++){
					if(vis[j]&&b[j]<=x){
						return;
					}
				}
			}else if(y<x){
				for(int j=y;j<=x-1;j++){
					if(vis[j]&&b[j]>=x){
						return;
					}
				}
			}
			sum+=b[x];
		}
		int h=0;
		for(int i=1;i<=n;i++){
			if(vis[i]==0){
				sum+=a[i];
				h=(h*B%mod+a[i])%mod;
			}else{
				h=(h*B%mod+b[i])%mod;
			}
		}
		
		if(!mp.count(h)){
			ans=(ans+ksm(p,sum))%mod;
			mp[h]=1;
		}
		return;
	}
	for(int i=1;i<=top;i++){
		if(qzh[st[i]]-qzh[st[w]]==st[i]-st[w]){
			b[st[w]]=st[i];
			dfs(w+1);
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		mp.clear();
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=9){
			for(int i=0;i<(1<<n);i++){
				top=0;
				for(int j=1;j<=n;j++){
					vis[j]=0;
				}	
				for(int j=1;j<=n;j++){
					if((1<<(j-1))&i){
						st[++top]=j;
						vis[j]=1;
					}
					qzh[j]=qzh[j-1]+vis[j];
				}
				dfs(1);
			}
		
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
对不起
*/