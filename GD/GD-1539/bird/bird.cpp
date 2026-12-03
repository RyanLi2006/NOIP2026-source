#include<bits/stdc++.h>
using namespace std;
const int N=60;
const int mod=1e9+7;
const int LIM=1000000; 
int cc,tt,n,p,a[N],c[N],w[N*N],tot,ans=0,qq[N*N];
int b[N][LIM],q[LIM],h,t;

int hashh(){
	int ans=0,base=1;
	for(int i=1;i<=n;i++){
		ans+=1ll*base*(c[i]+1)%mod;
		if(ans>=mod)ans-=mod;
		base=1ll*base*(n+1)%mod;
	}
	return ans;
}
unordered_map<int,bool> mp;
void bfs(){
	h=1;t=1;q[1]=1;
	while(h<=t){
		int x=q[h];h++;
		for(int i=1;i<=n;i++){
			for(int l=i;l>=1;l--){
				for(int r=i;r<=n;r++){
					for(int w=1;w<=n;w++)c[w]=b[w][x];
					for(int w=l;w<=r;w++)c[w]=i;
					int h=hashh();
					if(!mp[h]){
						mp[h]=1;tot++;
						for(int w=1;w<=n;w++)b[w][tot]=c[w];
						q[++t]=tot;
					}
				}
			}
		}
	}
}
void solve(){
	cin>>n>>p;qq[0]=1;ans=0;
	for(int i=1;i<=n*n;i++)qq[i]=1ll*qq[i-1]*p%mod;
	tot=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];b[i][1]=a[i];c[i]=a[i];
	}
	mp.clear();
	mp[hashh()]=1;
	bfs();
	for(int i=1;i<=tot;i++){
		int s=0;
		for(int j=1;j<=n;j++){
			s+=b[j][i];
		}
		
		ans+=qq[s];if(ans>=mod)ans-=mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>cc>>tt;
	while(tt--)solve();
	return 0;
}

