#include<bits/stdc++.h>
using namespace std;
long long a,b,c;
long long count(long long x){
	long long x1=x*((a+x-1)/x);
	long long x2=x*((b+x-1)/x);
	return x1*x2/x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		c=abs(a-b);
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		long long ans=1e18;
		for(long long i=1;i*i<=c;i++){
			if(c%i!=0)continue;
			ans=min(ans,count(i));
			if(i*i!=c){
				ans=min(ans,count(c/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
