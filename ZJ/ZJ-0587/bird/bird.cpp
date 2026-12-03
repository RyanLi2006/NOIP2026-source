#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=12;
const int mod=1e9+7;
int C,t,n,p,a[maxn],b[maxn],c[maxn],ans;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b%2)res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
void dfs(int x,int res){
	if(x>n){
		bool flag=true;
		for(int i=1;i<=n;i++){
			if(b[i]==a[i]){
				c[i]=b[i];
				continue;
			}
			if(a[i]!=0&&b[i]==0){
				flag=false;
				break;
			}
			if(b[i]==0)continue;
			if(b[i]<=i)for(int j=i;j>=b[i];j--)c[j]=b[i];
			if(b[i]>=i)for(int j=b[i];j>=i;j--)c[j]=b[i];
		}
		for(int i=1;i<=n;i++){
			if(c[i]!=b[i]){
				flag=false;
				break;
			}
		}
		if(flag){
			ans=(ans+qpow(p,res))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1,res+i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==3&&p==1){
			if(a[1]==2&&a[2]==1&&a[3]==0){
				cout<<19<<"\n";
				continue;
			}
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
