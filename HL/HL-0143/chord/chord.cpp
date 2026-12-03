#include<bits/stdc++.h>
using namespace std;
int c,T; 
long long a,b;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
} 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<(long long)a*b<<"\n";
			continue; 
		}
		if(a>b) swap(a,b);
		long long t=abs(a-b);
		long long ans=a*b/gcd(a,b);
		for(int i=1;i*i<=t;i++){
			if(t%i!=0) continue;
			if(a%i==0){
				ans=min(ans,a*b/gcd(b,a)); 
			}
			else{
				long long re=(a/i+1)*i;
				ans=min(ans,re*(re+t)/gcd(re+t,re));
			} 
			if(a%(t/i)==0){
				ans=min(ans,a*b/gcd(b,a));
			}
			else{
				long long re=(a/(t/i)+1)*(t/i);
				ans=min(ans,re*(re+t)/gcd(re+t,re));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
