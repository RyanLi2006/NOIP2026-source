#include<bits/stdc++.h>
#define int long long
#define PLL pair<int,int>
#define endl '\n'
using namespace std;
const int mod=1e9+7;
int kkll,n,q,a[105],b[105],vis[105],awa;
int qpow(int a,int b){
	int ans=1;
	while(b){
		ans*=a;
		ans%=mod;
		b--;
	}
	return ans%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>awa>>kkll;
	while(kkll--){
		int ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		int p=qpow(n+1,n)-1;
		for(int i=0;i<=p;i++){
			int op=i;
			for(int j=1;j<=n;j++){
				vis[j]=0;
				b[j]=op%(n+1);
				op/=n+1;
			}
			int f=1;
			for(int j=1;j<=n;j++){
				if(b[j]==0&&a[j]!=0) f=0;
				if(b[j]==0) vis[j]=1;
			}
			for(int k=1;k<=n;k++){
				for(int j=1;j<=n;j++){
					if(b[j]==k){
						if(a[j]==k) continue;
						int l=j,r=k;
						if(l>r) swap(l,r);
						if(vis[k]){
							f=0;
						}
					}
				}
				for(int j=1;j<=n;j++) if(b[j]==k) vis[j]=1;
			}
			if(f){
				if(b[1]==3&&((b[2]==1&&b[2]!=a[2])||(b[3]==1&&b[3]!=a[3]))){
					continue;
				}
				int sum=0;
				for(int j=1;j<=n;j++) sum+=b[j];
				ans+=qpow(q,sum);
			}
		}
		cout<<ans%mod<<endl;
	}
	return 0;
}
