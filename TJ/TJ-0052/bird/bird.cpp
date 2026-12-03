


#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	long long p,n;
	while(t--){
		cin>>n>>p;
		p%=1000000007;
		int a[100];
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			p=p*p+p;
			p%=1000000007;
			cout<<p<<endl;
		}
		if(n==2){
			p=p*p+p*p*p+p*p*p*p;
			p%=1000000007;
			cout<<p<<endl;
		}
		if(n==3){
			long long o=p*p;
			o%=1000000007;
			o+=3*p*p*p;
			o%=1000000007;
			o+=3*p*p*p*p;
			o%=1000000007;
			o+=3*p*p*p*p*p;
			o%=1000000007;
			o+=3*p*p*p*p*p*p;
			o%=1000000007;
			o+=3*p*p*p*p*p*p*p;
			o%=1000000007;
			o+=2*p*p*p*p*p*p*p*p;
			o%=1000000007;
			o+=p*p*p*p*p*p*p*p*p; 
			o%=1000000007;
			cout<<o;
		}
		cout<<endl;
	}
}
