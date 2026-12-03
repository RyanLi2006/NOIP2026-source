#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			long long c=a;a=b;b=c;
		}		
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long w=b-a;
		if(a>=w){
			long long x=((a-1)/w+1)*w-a;
			cout<<(a+x)/w*(b+x)<<endl;
		}else{
			long long ans=w-a;
			for(long long i=1;i*i<=w;i++){
				if(w%i==0){
					if(i>=a) ans=min(ans,i-a);
					if(w/i>=a) ans=min(ans,w/i-a);
				}
			}
			cout<<b+ans<<endl;
		}
	}
	return 0;
}