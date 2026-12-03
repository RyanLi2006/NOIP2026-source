#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;

inline long long lcm(long long a,long long b){
	return a/__gcd(a,b)*b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		if(a%b==0)cout<<a<<'\n';
		else if(b%a==0)cout<<b<<'\n';
		else{
			if(a<b)swap(a,b);
			long long x=a-b;
			long long ans=lcm(a,b);
			
			if(x>b){
				for(long long i=1;i*i<=x;i++){
					if(x%i==0){
						long long j=x/i;
						if(i>b)
						ans=min(ans,x+i);
						if(j>b)
						ans=min(ans,x+j);
					}
				}
			}else if(x<b){
				long long k=b/x;
				if(x*k!=b)k++;
				ans=min(ans,k*(k+1)*x);
			}
			
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
