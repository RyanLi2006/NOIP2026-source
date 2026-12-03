#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int mod=1000000007;
int a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int num,T;
	cin>>num>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		long long ans=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==0)ans=(ans+n-1)%mod;
		}
		for(int i=1;i<=n;i++)ans=ans*i%mod;
		cout<<ans<<"\n";
	}
	return 0;
}
