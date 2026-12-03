#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int GCD(int a, int b){
	if(b==0) return a;
	return GCD(b,a%b);
}
int LCM(int a, int b){
	return a*b/GCD(a,b);
}
int comp(int a, int b, int targ){
	int ansA=(a+targ-1)/targ;
	ansA*=targ;
	int diff=ansA-a;
	int ansB=b+diff;
	return LCM(ansA,ansB);
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b; cin>>a>>b;
		if(b>a) swap(a,b);
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		int n=a-b,ans=a*b;
		for(int i=1;i*i<=n;i++){
			int j=n/i;
			if(n%i==0){
				ans=min(ans,comp(a,b,j));
				if(i!=1&&j!=i){
					ans=min(ans,comp(a,b,i));
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
