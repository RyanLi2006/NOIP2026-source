#include<bits/stdc++.h>
using namespace std;
#define int long long
long long a,b;
long long solve(long long x){
	long long tmp=(a+x-1)/x*x-a,na=a+tmp,nb=b+tmp;
	return na*nb/x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,x,ans;
	cin>>c>>t;
	for(int T=1;T<=t;T++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		x=b-a;
		ans=2e18;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,solve(i));
				if(i*i!=x){
					ans=min(ans,solve(x/i));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
