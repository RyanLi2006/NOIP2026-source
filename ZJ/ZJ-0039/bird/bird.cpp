#include<bits/stdc++.h>
#define pb push_back
#define SZ(x) (int)(x).size()
using namespace std;
const int N=10,mod=1e9+7;
int __,_,n,m,a[N],b[N],st[N][2],t,fl[200005],ans;
inline int ksm(int x,int y){
	int z=1;
	while(y){
		if(y&1)z=1ll*z*x%mod;
		x=1ll*x*x%mod,y>>=1;
	}
	return z;
}
inline int mo(int x){return x<mod?x:x-mod;}
void dfs(int x,int p,int s,int v){
	//cerr<<x<<' '<<s<<' '<<v<<'\n';
	if(x>n){
		if(!fl[v]){
			//cerr<<"$";
			//for(int i=1;i<=n;i++)cerr<<b[i]<<" \n"[i==n];
			ans=mo(ans+ksm(m,s));
			fl[v]=1;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		if(a[x]==i){
			int flg=1;
			for(int j=1;j<=t;j++)
				if(st[j][1]>=x)flg=0;
			if(flg)dfs(x+1,x,s+b[x],v*(n+1)+b[x]);
		}
		if(!i||i<=p)continue;
		if(i<x){
			int flg=0;
			for(int j=t;j;j--){
				if(st[j][1]>=x)break;
				if(st[j][0]<=i){
					flg=1;
					break;
				}
			}
			if(flg)dfs(x+1,p,s+b[x],v*(n+1)+b[x]);
		}
		else{
			t++,st[t][0]=x,st[t][1]=i;
			dfs(x+1,p,s+b[x],v*(n+1)+b[x]);
			t--;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>__>>_;
	while(_--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1,0,0,0);
		cout<<ans<<'\n';
		memset(fl,0,sizeof(fl));
	}
	return 0;
}