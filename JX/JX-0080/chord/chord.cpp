#include<bits/stdc++.h>
using namespace std;
#define int long long
long long c,t,a,b,minn=1e18;
bool isnum(long long t){
	for(int i=2;i*i<=t;i++){
		if(t%i==0)return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a){
			swap(a,b);
		}
		int p=b-a;
		if(p==0){
			cout<<b<<"\n";
			continue;
		}
		if(p<a){
			minn=1e18;
			for(int k=0;k<=10010;k++){
				minn=min(minn,(a+k)*(b+k)/(__gcd(a+k,b+k)));
			}
			cout<<minn<<"\n";
			continue;
		}
		if(isnum(p)){
			cout<<b+p-a<<"\n";
			continue;
		}
		//cout<<p<<"\n";
		for(int i=a;i<=p;i++){
			if(p%i==0){
				long long ans=b+i-a;
				cout<<ans<<"\n";
				break;
			}
		}
	}
	return 0;
}
