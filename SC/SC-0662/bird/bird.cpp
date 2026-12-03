#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x3f3f3f3f3f3f3f3f;
const int mod=1000000007;
int a[5005],b[5005],n,p;
bool vis[10000000];
int ji(){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum*=10,sum+=a[i];
	}
	return sum;
}
int ksm(int a,int b){
	int mul=1;
	for(;b;b>>=1,a*=a){
		a%=mod;
		if(b&1)mul*=a,mul%=mod;
	}
	return mul;
}
int ans=0;
void dfs(){
	int tmp=ji();
	if(vis[tmp])return;
	vis[tmp]=1;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
	}
	ans+=ksm(p,sum);
	ans%=mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					a[j]=i;
				}
				dfs();
				int j=n;
				int tmp1=tmp;
				while(tmp1){
					a[j]=tmp1%10;
					tmp1/=10;
					j--;
				}
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
