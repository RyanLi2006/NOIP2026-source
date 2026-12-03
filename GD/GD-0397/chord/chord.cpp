#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	cin >>c>>t;
	while(t--){
		int a,b;
		cin >>a>>b;
		if(a>b)swap(a,b);
		int dis=b-a;
		if(dis==0){
			cout <<a<<'\n';
			continue;
		}
		int ans=a*b;
		for(int i=2;i*i<=dis;i++){
			if(dis%i==0){
				int n=((a-1)/i+1)*i;
				int m=((b-1)/i+1)*i;
				ans=min(ans,n*m/__gcd(n,m));
				if(dis/i!=i){
					int j=dis/i;
					int n=((a-1)/j+1)*j;
					int m=((b-1)/j+1)*j;
					ans=min(ans,n*m/__gcd(n,m));
				}
			}
		}
		int n=((a-1)/dis+1)*dis;
		int m=((b-1)/dis+1)*dis;
		ans=min(ans,n*m/__gcd(n,m));
		cout <<ans<<'\n';
	}
	return 0;
}
