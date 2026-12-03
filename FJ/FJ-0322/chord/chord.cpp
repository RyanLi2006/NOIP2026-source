#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		long long s=a-b;
		if(b==s){
			cout<<a<<endl;
		}
		if(b<s){
			long long x=1e9+20;
			for(long long i=1;i<=s/i;i++){
				if(s%i==0){
					long long j=i,k=s/i;
					if(j>=b){
						x=min(x,j-b);
					}
					if(k>=b){
						x=min(x,k-b);
					}
				}
			}
			cout<<a+x<<endl;
		}
		if(b>s){
			long long k=ceil((double)b/s);
			long long x=k*s-b;
			cout<<k*(a+x)<<endl;
		}
	}
	return 0;
}
