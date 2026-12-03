#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		int c=b-a;
		int k;
		if(c==0){
			cout<<a/__gcd(a,b)*b<<"\n";
			continue;
		}
		if(c<=a)
			k=c;
		else{
			k=c;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					int x=i,y=c/i;
					if(x>=a)
						k=min(x,k);
					if(y>=a)
						k=min(y,k);
				}
			}
		}
		int x=a+k-a%k;
		int y=b+k-b%k;
		int ans=min(a/__gcd(a,b)*b,x/__gcd(x,y)*y);
		cout<<ans<<"\n";
	}
	return 0;
} 
//25 536870937
