#include<iostream>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>t;
	cin>>t;
	while(t--){
		int a,b,ans=1e18;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;
		if(d==0)cout<<a<<endl;
		else{
			for(int i=1;i*i<=d;++i)if(d%i==0){
				int k=i;
				ans=min(ans,(((a+k-1)/k)*((b+k-1)/k)*k));
				k=d/i;
				ans=min(ans,(((a+k-1)/k)*((b+k-1)/k)*k));
			}
			cout<<ans<<endl;
		}
	}
}