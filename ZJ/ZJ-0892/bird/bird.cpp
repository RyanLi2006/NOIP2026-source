#include<bits/stdc++.h>
#include<cmath>
#define ll long long
using namespace std;
ll qpow(ll x,ll y){
	ll ret=1,t=x;				
	while(y){
		if(y&1) ret*=t;
		t*=t;
		y>>=1;
	}
	return ret;
}
int C,T,n,a[5005],mp[5005];
ll q,ans;
bool v[5005];
void dfs(int x,int cnt){
	if(cnt>n){
		return ;
	}
	if(cnt>=n){
		ll t=0;
		for(int i=1;i<=n;i++){
			t+=mp[i];
		}
		ans+=qpow(q,t);
	}
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			int tmp[5005];
			for(int i=1;i<=n;i++){
				if(l<=i&&i<=r){mp[i]=x;}
				tmp[i]=mp[i];
			}
			for(int i=0;i<=n;i++){
				if(v[i]==false){
					v[i]=true;
					if(i==0) v[i]=false;
					dfs(i,cnt+1);
					v[i]=false;
					for(int i=1;i<=n;i++){mp[i]=tmp[i];}
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdo	ut);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
		}
		for(int i=1;i<=n;i++){
			v[i]=true;
			dfs(i,1);
			v[i]=false;
		}
		printf("%lld\n",ans);
	}
	return 0;	
}
