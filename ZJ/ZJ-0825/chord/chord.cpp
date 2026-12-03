#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,t;cin>>cid>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0) {
		cout<<b<<"\n";	
		continue;
		}
		if(cid>=16&&cid<=18){
			if(b<2*a) cout<<a*b/__gcd(a,b)<<"\n";
			else{
				for(int i=b/a;i>=2;i--){
					if((b-i*a)%(i-1)==0){
						int x=(b-i*a)/(i-1);
						cout<<b+x<<"\n";
						break;
					}
				}
			}
			continue;
		}
		int d=b-a,ans=a*b/__gcd(a,b),x;
		for(int i=1;i<=d;i++) {
			int now=(a+i)*(b+i)/__gcd(a+i,b+i);
			if(ans>now) ans=now,x=i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}