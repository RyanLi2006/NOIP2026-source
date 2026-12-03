#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(y==0){
		return x;
	}
	else{
		gcd(y,x%y);
	}
};
long long xgb(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int q,t;
	cin>>q>>t;
	while(t--){
		long long m,n;
		cin>>m>>n;
		long long a=max(m,n);
		long long b=min(m,n);
		long long c=a-b;
		long long ans=xgb(a,b);
		if(c==1){
			cout<<a*b<<endl;continue;
		}
		if(c<=10000){
		for(long long i=1;i<=c;i++){
			ans=min(ans,xgb(a+i,b+i));
		}
		cout<<ans<<endl;continue;
	}

	long long p=c-a%c;
	ans=min(ans,xgb(a+p,b+p));
	cout<<ans<<endl;
	} 
}
