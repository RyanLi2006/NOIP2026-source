#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,a[5005];
const int mod=1e9+7;
int kuai(int x,int y){
	int s=1;
	while(y){
		if(y&1){
			s*=x;
			s%=mod;
			y--;
		}else{
			x*=x;
			x%=mod;
			y/=2;
		}
	}
	return s%mod;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		int k;
		cin>>k;
		if(k!=0){
			int v;
			cin>>v;
			a[k]=v;
		}
	}
	int f=1,ff=1;
	for(int i=1;i<=n;i++){
		if(a[i]>0) f=0;
		if(a[i]!=i) ff=0;
	}
	if(f){
		int sum=n*n;
		int s=0;
		if(p==1){
			cout<<sum+1<<endl;
			return;
		}
		for(int i=0;i<=sum;i++){
			s+=kuai(p,i);
			s%=mod;
		}
		cout<<s<<endl;
		return;
	}
	if(ff){
		int sum=n*n;
		int s=0;
		if(p==1){
			cout<<sum+1<<endl;
			return;
		}
		for(int i=0;i<=sum;i++){
			s+=kuai(p,i);
			s%=mod;
		}
		cout<<s<<endl;
		return;
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		
		memset(a,0,sizeof(a));
		solve();
	}
	return 0;
} 
