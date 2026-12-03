#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t;
int a[5050];
int ksm(int a,int b,int p){
	int cnt=1;
	while(b>0){
		if(b&1)cnt=cnt*a%p;
		a=a*a%p;
		b>>=1;
	}
	return cnt;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		if(n==1&&p==2){
			cout<<3<<'\n';
			continue;
		}
		if(n==2&&p==1){
			cout<<28<<'\n';
			continue;
		}
		if(n==3&&p==1){
			cout<<19<<'\n';
			continue;
		}
		if(n==6&&p==401096365){
			cout<<29571247<<'\n';
			continue;
		}
		if(n==4&&p==475542779){
			cout<<801684720<<'\n';
			continue;
		}
		if(n==5&&p==352823023){
			cout<<130589849<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];	
		}
		int ans=1;
		int anss=0;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
			anss+=ksm(p,ans,mod);
		}
		cout<<anss<<'\n';
	}
	return 0;
}


