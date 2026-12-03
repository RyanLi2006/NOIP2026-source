#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b,ans=1e18;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int x=a-b;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				int d=x/i;
				int ai=(a%i==0?a:(a+i-a%i)),bi=(b%i==0?b:(b+i-b%i)),ad=(a%d==0?a:(a+d-a%d)),bd=(b%d==0?b:(b+d-b%d));
				ans=min(ans,ai/__gcd(ai,bi)*bi);
				ans=min(ans,ad/__gcd(ad,bd)*bd);
			}
		}
		if(x==0)cout<<a<<endl;
		else if(x==1)cout<<a*b<<endl;
		else cout<<ans<<endl;
	}
	return 0;
}
/*

*/
