#include<bits/stdc++.h>
using namespace std;
long long int c,t,n,p,a[5005],s,ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		s=1;
		for(int i=1;i<=n-2;i++){
			s*=n;
			s=s%1000000007;
		}
		s=s*((n-1)*(n-1)+n);
		s=s%1000000007;
		s=s*n/2;
		s=s%1000000007;
		ans=p;
		for(int i=1;i<=s;i++){
			ans*=p;
			ans=ans%1000000007;
		}
		cout<<ans<<endl;
	}
	return 0;
}/*
*/