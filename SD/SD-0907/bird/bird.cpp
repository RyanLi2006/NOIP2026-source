#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=1e9+7;
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int c,t,n,p,sum;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		sum=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=n;i<=n*n;i++){
			sum=(sum%mod+qmi(p,i)%mod)%mod;
		}
		cout<<sum<<"\n";
	}
	return 0;
}

