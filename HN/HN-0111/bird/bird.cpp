#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=85;
long long a[N],n,p,ans,vis[N],c,t,last[5005][N],qpow[5005];
map<int,int>mp;
void dfs(int x){
	int s=0;
	for(int i=1;i<=n;i++){
		s=s*10+a[i];
	}
	if(!mp[s]){
		int b=0;
		for(int i=1;i<=n;i++){
			b+=a[i];
		}
		ans=(ans+qpow[b])%mod;
		mp[s]=1;
	}
	else return;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++){
					last[x][k]=a[k];
					a[k]=i;
				}
				dfs(x+1);
				for(int k=l;k<=r;k++){
					a[k]=last[x][k];
				}
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		qpow[0]=1;
		for(int i=1;i<=5000;i++) qpow[i]=qpow[i-1]*p%mod;
		mp.clear();
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
