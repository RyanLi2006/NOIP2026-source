#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long g(long long x,long long y){
	//cout<<x<<" "<<y<<"\n";
	if(!(y%x))return x;	
	return g(y%x,x);
} 
bool f(long long x){
	for(int i=2;i<=sqrt(x);i++){
		if(!(x%i))return x==2;
	}
	return x!=1&&x!=0;
}
int main(){
	//ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long mx=max(a,b),mi=min(a,b);
		a=mi,b=mx;
		long long ans=(a*b)/g(a,b),k=b-a;
	//	cout<<g(a,b)<<"\n";
		if(f(b-a)&&a!=1){
			cout<<b+b-a-a<<"\n";
			continue;
		}
		if(a==1){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1||a==b){
			cout<<ans<<"\n";
			continue;
		}
		for(int i=0;i<=min(k,b);i++){
			a+=1,b+=1;
			//cout<<a<<" "<<b<<"\n";
			ans=min(ans,(a*b)/g(a,b));
		}
		cout<<ans<<"\n";
	}
	return 0;
} 