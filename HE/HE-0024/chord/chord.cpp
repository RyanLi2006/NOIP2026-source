#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(!b) return a;
	return gcd(b,a%b);
}
long long get(long long x){
	int y=x-a%x;
	return (a+y)*(b+y)/gcd(a+y,b+y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
		}else{
			long long x=abs(a-b),ans=a*b/gcd(a,b);
			for(int i=1;i*i<=x;i++){
				if(x%i==0){
					ans=min(min(get(x/i),get(i)),ans);
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
