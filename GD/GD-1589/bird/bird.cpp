#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=20,mod=1e9+7;
int c,T,n,p,a[N],b[N],ans;
map<ull,bool> mp;
int ksm(int y){
	int x=p,a=1;
	while(y){
		if(y&1){
			a=a*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return a;
}
void js(){
	ull hx=0;
	int sum=0;
	//cout<<"!!!!"<<' ';
	for(int i=1;i<=n;i++){
		if(b[i]){	
			hx=hx*17+b[i];
			sum+=b[i];
			//cout<<b[i]<<' ';
		}else{
			hx=hx*17+a[i];
			sum+=a[i];
			//cout<<a[i]<<' ';
		}
	}
	//cout<<'\n';
	if(!mp[hx]){
		mp[hx]=1;
		ans=(ans+ksm(sum))%mod;
	}
}
void dfs(int x){
	js();
	if(x>n){
		return ;
	}
	for(int k=1;k<=n;k++){
		for(int l=1;l<=n;l++){
			//if(b[l]) continue ;
			//if(!b[l]) b[l]=k;
			for(int r=l;r<=n;r++){
				for(int i=l;i<=r;i++){
					if(!b[i]) b[i]=k;
				}
				dfs(x+1);
				for(int i=l;i<=r;i++){
					if(b[i]==k) b[i]=0;
				}
			}
		}
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
