#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;cin>>c>>t;
	while(t--){
		long long a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		if(1){
			long long c=b-a,d=0;long long ans=1e18;
			for(long long i=1;1ll*i*i<=c;i++){
				if(c%i) continue;
				if(b%i==0) d=0;
				else d=i*(b/i+1)-b;
				ans=min(ans,1ll*(a+d)*(b+d)/i);
				if(b%(c/i)==0) d=0;
				else d=(c/i)*(b/(c/i)+1)-b;
				ans=min(ans,1ll*(a+d)*(b+d)/(c/i));
			}
			cout<<ans<<'\n';
			continue;
		}
		int c=b-a,md=c/a,d=0;
		for(int i=1;1ll*i*i<=c;i++){
			if(c%i) continue;
			if(i<=md) d=max(d,i);
			if(c/i<=md) d=max(d,c/i); 
		}
		cout<<c+c/d<<'\n';
	}
	return 0;
}
