#include<bits/stdc++.h>
using namespace std;
#define int long long 

int c,T,a,b,ans;

int lcm_(int a,int b){
	return a*b/__gcd(a,b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		int c=abs(b-a);
		int nn=sqrt(c);
		ans=1e18;
		ans=lcm_(a,b);
		for(int i=1;i<=nn;i++){
			if(c%i==0){
//				cout<<i<<'\n';
				ans=min(ans,lcm_(a+i-a%i,b+i-a%i));
				int ii=c/i;
//				cout<<ii<<'\n';
//				cout<<a%ii<<" "<<b+ii-a%ii<<'\n';
				ans=min(ans,lcm_(a+ii-a%ii,b+ii-a%ii));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
398999 1198999
*/