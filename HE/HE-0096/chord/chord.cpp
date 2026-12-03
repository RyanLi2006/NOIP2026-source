#include<bits/stdc++.h>
using namespace std;
long long out(long long a,long long b){
	long long ans=1e9+37;
	for(int i=1;i*i<=b;i++){
		if(b%i==0){
			if(a<=i){
				ans=min(ans,i-a);
			}
			long long k=b/i;
			if(k>=a){
				ans=min(ans,k-a);
			}
		}
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int TAT;
	cin>>TAT>>TAT;
	while(TAT--){
		long long a,b,c,d;
		long long ans=0;
		cin>>a>>b;
		c=abs(a-b); 
		if(a>b){
			swap(a,b);
		}
		if(c==0){
			ans=a;
		}else if(a<=c){
//			ans=c*2;
			d=out(a,c);
			ans=b+d;
		}else{
			d=(c-a%c)%c;
			ans=(a+d)*(b+d)/__gcd(a+d,b+d);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
