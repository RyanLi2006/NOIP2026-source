#include<bits/stdc++.h>
using namespace std;
int c,t;   
long long a,b;                                                                                                                                                                                                                                                                               
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long d=a-b;
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		long long ans=a*b;
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				long long g=i,x;
				if(b%g==0)x=0;
				else x=g-b%g;
				ans=min(ans,(a+x)/g*(b+x));
				//cout<<g<<" "<<ans<<endl;
				g=d/i;
				if(b%g==0)x=0;
				else x=g-b%g;
				ans=min(ans,(a+x)/g*(b+x));
				//cout<<g<<" "<<ans<<endl;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

