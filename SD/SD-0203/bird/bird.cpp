#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=20;
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c<='9'&&c>='0'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a;
			res%=mod;
		}
		a=a*a;
		a%=mod;
		b>>=1;
	}
	return res;
}
int a[N],n,k,s,sum[N],T,c,a2[N],x[N],ans;
bool chos[N];
map<vector<int>,bool> vis;
void dfs2(int p,int len){
	if(p>len){
		vector<int>g;
		g.clear();
		s=0;
		for(int i=1;i<=n;i++){
			g.push_back(a2[i]);
			s+=a2[i];
		}
		if(!vis[g]){
			vis[g]=1;
			ans=(ans+qpow(k,s))%mod;
//			for(int e:g){
//				cout<<e<<" ";
//			}
//			cout<<"\n";
		}
		return ;
	}
	int a3[N];
	for(int i=1;i<=n;i++){
		a3[i]=a2[i];
	}
	int m=x[p];
	for(int l=1;l<=m;l++){
		for(int r=m;r<=n;r++){
			for(int i=l;i<=r;i++){
				a2[i]=x[p];
			}
			dfs2(p+1,len);
			for(int i=l;i<=r;i++){
				a2[i]=a3[i];
			}
		}
	}
}
void dfs(int p,int len){
	if(p>len){
//		cout<<"X ";
//		for(int i=1;i<=n;i++){
//			cout<<x[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1;i<=n;i++)a2[i]=a[i];
		dfs2(1,len);
		return ;
	}
	for(int i=1;i<=n;i++){
		x[p]=i;
		dfs(p+1,len);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	while(T--){
		n=read();k=read();
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		vector<int>g;
		g.clear();
		vis.clear();
		s=0;
		for(int i=1;i<=n;i++){
			s+=a[i];
			g.push_back(a[i]);
		}
		ans=(ans+qpow(k,s))%mod;
		vis[g]=1;
		for(int i=1;i<=n;i++){
			dfs(1,i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1 
3 1
2 1 0
AFO 2026.11.28
  /\
  /\
 /  \
 /  \
/    \
  []
 [ ]
*/

