#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";continue;
		}
		if(a>b){
			int huan=a;
			a=b;b=huan;
		}
		int f=b-a;int ans=1e18+1;
		for(int i=1;i*i<=f;i++){
			if(f%i==0){
				int k=i;
				int n=b/k;
				if(b%k!=0)n++;
				int x=k*n-b;
				int yue=__gcd(a+x,b+x);
				ans=min(ans,(b+x)*((a+x)/yue));
//				cout<<ans;
				k=f/i;
				n=b/k;
				if(b%k!=0)n++;
				x=k*n-b;
				yue=__gcd(a+x,b+x);
				ans=min(ans,(b+x)*((a+x)/yue));
//				cout<<ans;
			}
		}
//		cout<<a<<" "<<b<<" "<<k<<" "<<x<<endl;
		cout<<ans<<"\n";
	}
	return 0;
} 
