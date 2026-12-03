#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		long long a,b;cin>>a>>b;
		long long d=max(a,b)-min(a,b);
		if(a>b)swap(a,b);
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		long long ans=0x7f7f7f7f7f7f7f7f;
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				long long u=0,v=0,k=i;
				u=(a/k)+((a/k)*k==a?0:1);
				v=u+d/k;
				ans=min(ans,k*u*v);
				k=d/i;
				u=(a/k)+((a/k)*k==a?0:1);
				v=u+d/k;
				ans=min(ans,k*u*v);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
