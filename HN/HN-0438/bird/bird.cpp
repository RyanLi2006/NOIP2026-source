#include<bits/stdc++.h>
#define int long long
#define Max(x,y) (x>y?x:y)
using namespace std;
const int N=20,mod=1e9+7;
int a[N],b[N];
int n,p;
int ksm(int x,int y){
	int X=1;
	while(y){
		if(y&1)X=X*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return X;
}
bool v[N];
int ans;
void dfs(int x,int sum){
	if(x-1==n){
		for(int i=1;i<=n;i++){
			v[i]=0;
		}
		int B=1;
		for(int i=1;i<=n;i++){
			if(a[i]==b[i])continue;
			if(b[i]>=i)
				for(int j=i,f=0;j<=n;j++){
					if(b[j]!=b[i])v[i]=1;
					if(j==b[i]&&b[j]!=b[i]){
						B=0;
						break;
					}
					if(j==b[i])break;
				}
			else{
				for(int j=i,f=0;j>=1;j--){
					if(b[j]!=b[i])v[i]=1;
					if(j==b[i]&&b[j]!=b[i]){
						B=0;
						break;
					}
					if(j==b[i])break;
				}
			}
			if(!B)break;
		}
		// cout<<B<<"\n";
		for(int i=1;i<=n;i++){
			if(a[i]==b[i])continue;
			if(b[i]>=i)
				for(int j=i+1,f=0;j<=n;j++){
					if(v[j]==1){
						B=0;
						break;
					}
					if(j==b[i])break;
				}
			else{
				for(int j=i-1,f=0;j>=1;j--){
					if(v[j]==1){
						B=0;
						break;
					}
					if(j==b[i])break;
				}
			}
			if(!B)break;
		}
		// for(int i=1;i<=n;i++){
		// 	cout<<b[i]<<" ";
		// }
		// cout<<B<<" "<<sum<<" "<<p<<" "<<ksm(p,sum)<<"\n";
		if(B){
			ans+=ksm(p,sum);
			// cout<<ans<<" "<<ksm(p,sum)<<"\n";
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1,sum+i);
	}
}
void _main(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	dfs(1,0);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)_main();
	return 0;
}