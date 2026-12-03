#include<bits/stdc++.h>
#define int long long
using namespace std;
int m[1000001][7],tot;
int v[17][17];
int a[7];
int c,t,n,p,ans;
const int mod=1e9+7;
int pow(int a,int b){
	int ans=1ll;
	while(b>0){
		if(b%2)ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
void dfs(int k){
	int b[7];
	bool fl=1;
	for(int i=1;i<=tot;i++){
		bool f=1;
		for(int j=1;j<=n;j++){
			f=f&&(a[j]==m[i][j]);
		}
		if(f)return;
	}
	if(fl){
		tot++;
		for(int j=1;j<=n;j++)m[tot][j]=a[j];
		int s=0;
		for(int j=1;j<=n;j++)s+=a[j];
		ans=(ans+pow(p,s))%mod;
	}
	for(int l=1;l<=n;l++){
		for(int r=n;r>=l;r--){
			//if(v[l][r])continue;
			for(int j=l;j<=r;j++){
				for(int t=l;t<=r;t++){
					b[t]=a[t];
					a[t]=j;
				}
				//cout<<'|'<<endl;
				//if(v[l][r])continue;
				v[l][r]=1;
				dfs(k+1);
				v[l][r]=0;
				for(int t=l;t<=r;t++){
					a[t]=b[t];
				}
			}
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;tot=0;
		//for(int i=1;i<=n;i++)m[tot][i]=a[i];
		memset(v,0,sizeof(v));
		dfs(0);
		/*for(int i=1;i<=tot;i++){
			for(int j=1;j<=n;j++)cout<<m[i][j]<<' ';
			cout<<endl;
		}*/
		cout<<ans<<endl;
	}
	return 0;
}
