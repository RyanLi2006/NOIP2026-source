#include <bits/stdc++.h>
using namespace std;
#define int long long
//t1区分度好低 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		int c=abs(a-b);
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int d,e;
				if(a%i==0) d=a;
				else d=(a/i+1)*i;
				if(b%i==0) e=b;
				else e=(b/i+1)*i;
				ans=min(ans,d*e/i);
				int j=c/i;
				if(a%j==0) d=a;
				else d=(a/j+1)*j;
				if(b%j==0) e=b;
				else e=(b/j+1)*j;
				ans=min(ans,d*e/j);
			}
		}
		cout<<ans<<endl;		
	}
} 
