#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t,a,b;



signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		else if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int k=b-a;
		int p=a%k;
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=k;i++){
			if(k%i)continue;
			int x=i;
			if(x>=p){
				ans=min(ans,(a+x-p)*(b+x-p)/__gcd(a+x-p,b+x-p));
			}
			x=k/i;
			if(x>=p){
				ans=min(ans,(a+x-p)*(b+x-p)/__gcd(a+x-p,b+x-p));
			}
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}