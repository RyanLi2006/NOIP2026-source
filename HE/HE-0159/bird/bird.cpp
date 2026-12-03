#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int c,T; 
int n,p; 
int b[N];
int qmi(int a,int k){
	int ans=1;
	while(k){
		if(k&1)ans=ans*a%mod; 
		k>>=1;
		a=a*a%mod;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	cin>>c>>T;
	while(T--){
		cin>>n>>p;\
		for(int i=1;i<=n;i++)cin>>b[i];
		int ans=qmi(n,n);
		for(int i=n-2;i;i--){
			if(i%2==(n-2)%2)ans=((ans-qmi(n,i))%mod+mod)%mod;
			else ans=(ans+qmi(n,i))%mod;
		}
		cout<<qmi(p,ans)<<'\n';
	}
	return 0;
}
