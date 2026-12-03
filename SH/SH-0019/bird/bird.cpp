#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=10;
const int p=1e9+7;
int n,bas,a[N],b[N],sum[N],ans;
int q_pow(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=1ll*ret*a%p;
		a=1ll*a*a%p;
		b>>=1;
	}
	return ret;
}
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++)
			sum[i]=0;
		int fir=0,lst=-1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(b[j]==i&&a[j]!=b[j]){
					if(fir==0) fir=j;
					lst=j;
				}
			} 
			sum[fir]++,sum[lst+1]--; 
		}
		for(int i=1;i<=n;i++)
			sum[i]+=sum[i-1];
		fir=0,lst=-1;
		for(int i=0;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(b[j]==i){
					if(fir==0) fir=j;
					lst=j;
				}
			}
			if(sum[lst]!=sum[fir]) return;
			for(int j=1;j<=n;j++)
				if(b[j]==i&&a[j]==b[j])
					if(((sum[j]==1)&&!(fir<=j&&j<=lst))||sum[j]>1)
						return;
		}
		int sum=0;
		for(int i=1;i<=n;i++)
			sum+=b[i];
		(ans+=q_pow(bas,sum))%=p;
		return;
	}
	for(int i=0;i<=n;i++){
		b[u]=i;
		dfs(u+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>bas;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
