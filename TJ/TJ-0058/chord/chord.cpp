#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int c,t;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int ans=a/__gcd(a,b)*b;
		int u=b-a;
		for(int i=1;i*i<=u;i++){
			if(u%i==0){
				int p=a%i;
				int to=(i-p)%i;
				ans=min(ans,(a+to)/__gcd(a+to,b+to)*(b+to));
				int pp=(a%(u/i));
				int too=((u/i)-pp)%(u/i);
				ans=min(ans,(a+too)/__gcd(a+too,b+too)*(b+too));
			}
		}
		cout<<ans<<endl;
	}
}
