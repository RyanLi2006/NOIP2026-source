#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,res;
long long solve(long long x){
	long long a1=(b+x-1)/x,a2=res/x;
	return a1*(a1+a2)*x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		res=a-b;
		long long ans=a*b/(__gcd(a,b));
		for(int i=1;i*i<=res;i++){
			if(res%i!=0) continue;
			ans=min(ans,solve(i));
			ans=min(ans,solve(res/i));
		}
		cout<<ans<<endl;
	}
	return 0;
}
