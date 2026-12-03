#include<bits/stdc++.h>
using namespace std;
long long lca(long long a,long long b){
	return a/__gcd(a,b)*b;
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue; 
		}else if(a<10000&&b<10000){
			long long ans=lca(a,b);
			for(int x=1;x<=1e5;x++){
				if(ans>lca(a+x,b+x)){
					ans=lca(a+x,b+x);
				}
			}
			cout<<ans<<"\n";
		}else{
			if(a>b) swap(a,b);
			int n=b/a;
			int k=b-a;
			long long ans=a/__gcd(a,b)*b;
			for(int i=n;i>=2;i--){
				if(k%(i-1)==0) ans=min(ans,1ll*k/(i-1)*i);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}

