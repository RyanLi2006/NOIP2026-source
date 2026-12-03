#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace Chord{
	int c,t;
	int a,b;
	int d,ans;
	void solve(){
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		ans=a*b/(__gcd(a,b));
		d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int k=i;
				if(k<=a){
					int l=(k-a%k)%k;
					ans=min(ans,(b+l)*(a+l)/k);
				}
				else{
					ans=min(ans,d+k);
				}
				k=d/i;
				if(k<=a){
					int l=(k-a%k)%k;
					ans=min(ans,(b+l)*(a+l)/k);
				}
				else{
					ans=min(ans,d+k);
				}
			}
		}
		cout<<ans<<"\n";
		return;
	}
	void work(){
		cin>>c>>t;
		while(t--)
			solve();
		return;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	Chord::work();
	return 0;
}
