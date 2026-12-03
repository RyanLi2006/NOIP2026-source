#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll n,p;
ll a[100100]={0};
ll b[100100]={0};
ll uf[100100]={0};
ll mod=1000000007;
ll h=0;
ll lei(){
	ll s=0;
	ll sh=1;
	for(int i=1;i<=n;i++){
		s+=uf[i];
	}
	while(s--){
		sh*=p;
		sh=sh%mod;
	}
	return sh;
}
bool pan(){
	bool panf=0;
	for(int i=1;i<=n;i++){
		if(uf[i]==i) panf=1;
	}
	if(panf) return 1;
	else return 0;
}
void ufs(int xx){
	for(int i=1;i<=n;i++){
		uf[n]=i;
		if(pan()){
			h=(h+lei())%mod;
		}
	}
	if(b[n]==n+1){
		uf[n]=0;
		if(pan()){
			h=(h+lei())%mod;
		}
	}
	return ;
}
void dfs(int x){
	if(x==n){
		ufs(n);
		return ;
	}
	for(int i=1;i<=n;i++){
		uf[x]=i;
		dfs(x+1);
	}
	if(b[x]==n+1){
		uf[x]=0;
		dfs(x+1);
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		int pf=1;
		int pl=1;
		h=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=n;
			if(a[i]==i) pf=0;
			if(a[i]!=0) pl=0;
			if(a[i]==0) b[i]++;
		}
		if(pl==1) pf=0;
		if(pf==1){
			for(int i=1;i<=n;i++){
				uf[i]=a[i];
			}
			h=(h+lei())%mod;
		}
		dfs(1);
		cout<<h+pl<<endl;
	}
	return 0;
}
