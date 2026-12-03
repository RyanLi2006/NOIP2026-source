#include<bits/stdc++.h>
using namespace std;
long long a[5005],mod=1e9;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,p,ans=0,sum=1,s=0,cnt=0,m;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s+=a[i];
			if(a[i]==0) cnt++;
		}
		s=min(s,n-cnt);
		m=n*n;
		if(s==0){
			ans=1;
			s=1;
		}
		for(int i=1;i<s;i++) sum=sum*p%mod;
		for(int i=s;i<=m;i++){
			sum=sum*p%mod;
			ans=(ans+sum%mod)%mod;
		}
		cout<<ans%mod<<endl;
	}
	return 0;
}

