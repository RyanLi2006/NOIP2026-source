#include<bits/stdc++.h>
using namespace std;
const int N=4e4+7;
long long c,t,idx;
long long a,b;
long long prime[N],isprime[N];
long long gcd(long long a,long long b){
	if(a<b){
		swap(a,b);
	}
	while(b){
		a=a%b;
		swap(a,b);
	}
	return a;
}
void init(){
	for(int i=2;i<N;i++){
		if(!isprime[i]){
			idx++;
			prime[idx]=i;
			for(int j=2;j*i<N;j++){
				isprime[j*i]=1;
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	init();
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		long long k=a-b,ans;
		for(int i=1;i<=idx;i++){
			if(sqrt(k)<prime[i]){
				break;
			}
			while(k%prime[i]==0){
				if(k/prime[i]<b){
					break;
				}
				k/=prime[i];
			}
			if(k/prime[i]<b){
				break;
			}
		}
		if(k%b==0){
			k=b;
		}
		if(!(a%k==0)){
			long long x=(a/k+1)*k;
			b=b+x-a;
			a=x;
		}
		//cout<<a<<' '<<b<<' '<<gcd(a,b)<<' ';
		ans=a*b/gcd(a,b);
		cout<<ans<<endl;
	}
	return 0;
}
