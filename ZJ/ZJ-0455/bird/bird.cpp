#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5050;
int n,ans,p,f[N],flag[N],c,t,a[N],sum[N];
int ksm(int x,int p){
	int a=x,sum=1;
	while(p){
		if(p&1)
			sum=(sum*a)%mod;
		p>>=1;
		a=(a*a)%mod;
	}
	return sum;
}
void dfs(int x,int sum,int lim){//cout<<x<<' '<<sum<<endl;
	if(x==n+1){//cout<<"test"<<sum<<' '<<lim<<endl; 
		ans=(ans+ksm(p,sum))%mod;
		return;
	}
	for(int i=lim;i<=n;i++){
		if(f[i]==0){
			for(int j=lim;j<i;j++){
				if(f[j]==0){
					f[j]=1;
					flag[j]=x;
				}
			}
			dfs(x+1,sum+i,lim);
			for(int j=lim;j<i;j++){
				if(f[j]&&flag[j]==x){
					f[j]=0;
					flag[j]=0;
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		dfs(1,0,1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			if(a[i]<a[i-1]){
				if(a[i]<i)
					dfs(i+1,sum[i],i);
				for(int j=i;j<a[i-1];j++){
					dfs(i+1,sum[i-1]+j,i);
				}
			}
		}
		
		cout<<ans<<endl;
	}
} 
/*
0 1
2 2
2 2

0 1
3 1
3 2 1
*/
