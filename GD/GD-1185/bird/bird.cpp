#include<iostream>
using namespace std;
constexpr int mod=1e9+7;
int c,t,n,a[117655][9],top;
long long p[5003]={1ll},ans,tmp;
bool ok(){
	bool vis;
	for(int i=0;i<top;i++){
		vis=true;
		for(int j=1;j<=n;j++){
			if(a[i][j]!=a[top][j]){
				vis=false;break;
			}
		}
		if(vis)return true;
	}
	return false;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p[1];
		for(int i=1;i<=n;i++)cin>>a[0][i];
		for(int i=2;i<=n;i++)p[i]=p[i-1]*p[1]%mod;
		top=0;ans=0ll;
		for(int i=0;i<=top;i++){
			tmp=1ll;
			for(int j=1;j<=n;j++)tmp=tmp*p[a[i][j]]%mod;
			ans=(ans+tmp)%mod;
			for(int j=1;j<=n;j++){
				for(int k=j;k<=n;k++){
					for(int o=j;o<=k;o++){
						top++;
						for(int p=1;p<j;p++)a[top][p]=a[i][p];
						for(int p=j;p<=k;p++)a[top][p]=o;
						for(int p=k+1;p<=n;p++)a[top][p]=a[i][p];
						if(ok())top--;
					}
				}
			} 
		}
		cout<<ans<<'\n';
	}
	return 0;
}
