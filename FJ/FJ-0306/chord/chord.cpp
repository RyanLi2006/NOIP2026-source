#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int n=b-a;
		if(n==0)cout<<a<<'\n';
		else{
			int ans=a*b,kaoa,cha,kaob;
			for(int i=1;i*i<=n;i++){
				if(n%i==0){
					kaoa=(int)ceil(a*1.0/i)*i;
					cha=kaoa-a;
					kaob=b+cha;
					ans=min(ans,kaoa*kaob/i);
					int j=n/i;
					kaoa=(int)ceil(a*1.0/j)*j;
//					cout<<kaoa<<' '<<j<<'\n';
					cha=kaoa-a;
					kaob=b+cha;
					ans=min(ans,kaoa*kaob/j);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

