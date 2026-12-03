#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long po(int x,int y){
	if(y==0)return 1;
	long long o=po(x,y/2);
	if(y&1)return o*o%mod*x%mod;
	return o*o%mod;
}
long long c,t,n,p,a[5009],b[5009],ans;
bool check(){
	for(int i=1;i<=n;i++){
		if(b[i]!=i&&b[i]!=a[i]&&b[b[i]]!=a[b[i]]&&b[b[i]]==i)return 0;
	} 
	return 1;
}
void dfs(int x){
	if(x==n+1){
		if(check()==0)return;
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
//			cout<<b[i]<<" ";
		}
//		cout<<endl;
		ans+=po(p,sum);
		ans%=mod;
		return;
	}
	if(a[x]==0){
		b[x]=a[x];
		dfs(x+1);
	}
	for(int i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1); 
		cout<<ans<<endl;
	}	
	return 0;
}
