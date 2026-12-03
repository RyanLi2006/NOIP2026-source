#include<bits/stdc++.h>
using namespace std;
int n;
long long a[5005];
long long p=1e9+7;
long long tmp,ans;
int ksm(int x,int y){
	int z=1;
	while(y>0){
		if(y&1==1){
			z*=x;
			z%=p;
		}
		x*=x;
		x%=p;
		y=y>>1;
	}
	return z;
}
void dfs(int l,int r,int tmp2){
	int tmp3=0;
	for(int i=l;i<=r;i++){
		tmp3+=a[i];
	}
	if(r==n){
		ans=(ans+(ksm(tmp,tmp2+tmp3)%p))%p;
	}
	else{
		for(int i=r+1;i<=n;i++){
			dfs(r+1,i,tmp2+tmp3);
		}
	}
	for(int k=l;k<=r;k++){
		for(int i=r+1;i<=n;i++){
			dfs(r+1,i,tmp2+k*(r-l+1));
		}
		if(r==n){
			ans=(ans+(ksm(tmp,tmp2+k*(r-l+1))%p))%p;
		}
	}
	if(r==n){
		return ;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		ans=0;
		cin>>n>>tmp;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int k=1;k<=n;k++){	
			dfs(1,k,0);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
