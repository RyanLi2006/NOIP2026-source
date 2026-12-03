#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int ans;
int n,p;
bitset<2000005>st;
int mi[105];
int b[105];
void dfs(int id,int a[]){
	for (int i=1;i<=n;i++)b[i]=a[i];
	int res=0,sum=0;
	for (int i=1;i<=n;i++){
		res=res*11+(b[i]+1);
		sum+=b[i];
	}
	if (st[res]==true)return ;
	st[res]=true;
	ans+=mi[sum];
	ans%=mod;
	dfs(id+1,b);
	for (int l=1;l<=n;l++){
		for (int r=l;r<=n;r++){
			for (int x=l;x<=r;x++){
				for (int i=1;i<=n;i++){
					b[i]=a[i];
					if (l<=i&&i<=r)b[i]=x;
				}
				dfs(id+1,b);
			}
		}
	}
}
int a[105];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while (t--){
		scanf("%lld%lld",&n,&p);
		for (int i=1;i<=2000005;i++)st[i]=false;
		mi[0]=1;
		for (int i=1;i<=100;i++){
			mi[i]=mi[i-1]*p%mod;
		}
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ans=0;
		dfs(0,a);
		printf("%lld\n",ans%mod);
	}
	return 0;
}
