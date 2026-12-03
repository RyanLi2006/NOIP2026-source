#include<bits/stdc++.h>
using namespace std;
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long t=b-a;
		if(t==0){
			cout<<a<<endl;
			continue;
		//return 0;
		}
		if(a<t){
			long long ans=LLONG_MAX;
			bool flag=0;
			for(long long x=1;x*x<=t;x++){
				if(t%x==0){
					if(x>=a){
						ans=min(ans,x+t);
						flag=1;
					}
					if(t/x>=a){
						ans=min(ans,t/(x)+t);
						flag=1;
					}
				}
			}
			if(!flag)cout<<2*t<<endl;
			else cout<<ans<<endl;
			
		}else{
			vector<long long>v;
			for(long long x=1;x*x<=t;x++){
				if(t%x==0){
					v.push_back(x);
					v.push_back(t/x);
				}
			}
			long long ans=(a*b)/__gcd(a,b);
			for(auto tmp:v){
				long long k=a/tmp+(a/tmp*tmp==a?0:1);
				ans=min(ans,(k*tmp)*(k*tmp+tmp)/tmp);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
