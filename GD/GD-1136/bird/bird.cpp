#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

const int N=5010,M=510,mod=1e9+7,base=13131;
int n,p,a[N],f[M][M],g[M][M][M],b[N],ans,t[M][3],idx,q[M];
bool vis[M];
map<int,int> mp;

int qmi(int a,int t){
	int res=1;
	while(t){
		if(t&1)res=res*a%mod;
		a=a*a%mod;
		t>>=1;
	}
	return res;
}

void dfs2(int x){
	if(x==idx+1){
		for(int i=1;i<=n;++i)b[i]=a[i];
		for(int i=1;i<=idx;++i)for(int j=t[q[i]][0];j<=t[q[i]][1];++j)b[j]=t[q[i]][2];
		int hs=0;
		for(int i=1;i<=n;++i)hs=(hs*base+b[i])%mod;
		if(!mp.count(hs)){
			mp[hs]=1;
			int sum=0;
//			for(int i=1;i<=n;++i)cout<<b[i]<<' ';
//			cout<<endl;
//			for(int i=1;i<=idx;++i){
//				cout<<t[q[i]][0]<<" "<<t[q[i]][1]<<" "<<t[q[i]][2]<<endl;
//			}
			for(int i=1;i<=n;++i)sum+=b[i];
			ans=(ans+qmi(p,sum))%mod;
		}
		return;
	}
	for(int i=1;i<=idx;++i){
		if(!vis[i]){
			vis[i]=1;
			q[x]=i;
			bool fl=1;
			for(int j=1;j<x;++j){
				if(t[q[j]][0]>=t[i][0]&&t[q[j]][1]<=t[i][1]){
					fl=0;
					break;
				}
			}
			if(!fl){
				vis[i]=0;
				continue;
			}
			dfs2(x+1);
			vis[i]=0;
		}
	}
}

void dfs(int x,int y){
	if(x==n+1){
		dfs2(1);
		return;
	}
	int tx=x,ty=y+1;
	if(ty>n)tx++,ty=tx;
	t[++idx][0]=x,t[idx][1]=y;
	for(int i=x;i<=y;++i){
		t[idx][2]=i;
		dfs(tx,ty);
	}
	idx--;
	dfs(tx,ty);
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		if(C==1||C==2){
			mp.clear();
			ans=0;
			dfs(1,1);
			cout<<ans<<endl;
		}
	}
	return 0;
}

