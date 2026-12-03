#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;cin>>cid>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		int d=b-a,ans=a*b;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				for(int j:{i,d/i}){
					int aa=(a+j-1)/j*j,bb=(b+j-1)/j*j;
					ans=min(ans,aa*bb/j);
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}