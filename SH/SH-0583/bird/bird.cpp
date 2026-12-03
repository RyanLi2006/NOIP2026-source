#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7,N=5005;
long long a[N],num[N],c,t,n,p,ans,f1,f2;
void dfs(int x){
	if(x>n){
		long long sum=0,t=1;
		for(int i=1;i<=n;i++) sum+=num[i];
		if(p==1) ans++;
		else{
			for(int i=0;i<sum;i++){
				t*=p;
				t%=mod;
			}
			ans+=t;
		}
		return;
	}
	for(int i=1;i<=n;i++){
		num[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		f1=1,f2=1;
		for(int i=1;i<=n;i++){
			if(a[i]) f1=0;
			if(a[i]!=i) f2=0;
		}
		if(f1){
			ans=1;
			for(int i=0;i<n;i++){
				ans*=p;
				ans%=mod;
			}
			cout<<ans-1<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		if(f2){
			t=1;
			for(int i=0;i<n+1;i++){
				t*=p;
				t%=mod;
			}
			ans-=t;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
