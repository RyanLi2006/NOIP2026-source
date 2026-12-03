#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll _,T,a[10010],b[10010];
ll n,p,ans;
ll ksm(int x,int y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		ll sum=0;
		for(int i=1;i<=n;i++){
			if(b[i]==0&&a[i]!=0) return ;
			if(b[i]>i){
				for(int j=i+1;j<=b[i];j++){
					if(b[j]<=i){
						return ;
					} 
				}
			}
			sum+=b[i];
		}
		sum=ksm(p,sum);
		ans=(ans+sum)%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}

