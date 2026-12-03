#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
		} 
		else{
			int ans=1e18;
			for(int i=1;i<=sqrt(b-a);i++){
				if((b-a)%i==0){
					int na=ceil(a*1.0/i);
					int nb=ceil(b*1.0/i);
					ans=min(ans,na*nb*i);
					int j=(b-a)/i;
					na=ceil(a*1.0/j);
					nb=ceil(b*1.0/j);
					ans=min(ans,na*nb*j);
				} 
			}
			cout<<ans<<endl;
		}
	}
	
	return 0;
} 
