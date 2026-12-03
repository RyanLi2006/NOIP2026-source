#include<bits/stdc++.h>
using namespace std;
long long g(long long x,long long y){
	if(y==0){
		return x;
	}
	return g(y,x%y);
}
long long f(long long a,long long b){
	long long x=b-a-1-(b-1)%(b-a);
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(b==1){
			cout<<a<<endl;
			continue;
		}
		long long mi=2e18,k=0;
		for(int x=0;x<=100000;x++){
			if(1ll*(a+x)*(b+x)/g(a+x,b+x)<mi){
				mi=(a+x)*(b+x)/g(a+x,b+x);
				k=x;
			}
		}
		long long p=f(min(a,b),max(a,b));
		long long ans=(a+p)*(b+p)/g(a+p,b+p);
		cout<<min(mi,ans)<<endl;
	}
	return 0;
}
