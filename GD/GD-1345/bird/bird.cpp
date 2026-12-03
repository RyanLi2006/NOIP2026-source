#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=15;
const int mod=1e9+7;
const int bs=13331;
int c,t,cnt;
int n,p;
int ans;
int li[100005][6],vis[N],a[N],b[N],b2[N];
void dfs(int x,int b2[15]){
	if(x>n){
		cnt++;
		for(int i=1;i<=n;i++) li[cnt][i]=b2[i];
	}else{
		for(int i=1;i<=n;i++){
			if(vis[i]==1) continue;
			b2[x]=i;
			vis[i]=1;
			dfs(x+1,b2);
			b2[x]=0;
			vis[i]=0;
		}
	}
}
int fpow(int base,int pow){
	if(pow==0) return 1;
	if(pow==1) return base;
	int k=fpow(base,pow/2);
	if(pow&1) return k*k%mod*base%mod;
	else return k*k%mod;
}
map<int,int>hsh;
int cc[15];
void dfs2(int id,int x,int b[15]){	
	if(x>n){
		int val=0;
		for(int i=1;i<=n;i++) val=(val*bs+b[i])%mod;
		if(!hsh[val]){
			int cnt=0;
			for(int i=1;i<=n;i++) cnt+=b[i];
			ans=(ans+fpow(p,cnt))%mod;
			hsh[val]++;
		}
	}else{
		dfs2(id,x+1,b);
		for(int l=1;l<=li[id][x];l++){
			for(int r=li[id][x];r<=n;r++){
				memcpy(cc,b,sizeof(cc));
				for(int k=l;k<=r;k++) b[k]=li[id][x];
				dfs2(id,x+1,b);
				memcpy(b,cc,sizeof(b));
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >>c >> t; 
	while(t--){
		ans=0;
		cin >> n >> p;
		for(int i=1;i<=n;i++) cin >> a[i];
		memcpy(b,a,sizeof(a));
		dfs(1,b2);
		for(int i=1;i<=cnt;i++){
			dfs2(i,1,b);
		}
		cout << ans<<endl;
	} 
}
