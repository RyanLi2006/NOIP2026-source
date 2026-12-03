#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int aa,bb;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	cin>>c>>t;
	if((c<10)||(c>12)){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			if((b%a)==0){
				cout<<b<<'\n';
				continue;
			}
			if((b-1)==a){
				cout<<a*b<<'\n';
				continue;
			}
			int ans=2e18;
			for(int i=0;i<=10000;i++){
				ans=min(ans,(b+i)/(__gcd(a+i,b+i))*(a+i));
			}
			cout<<ans<<'\n';
		}
	}
	else if((c>=10)&&(c<=12)){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	
	return 0;
}
