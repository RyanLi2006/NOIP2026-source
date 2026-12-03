#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		int w=b-a;
		int ans=a/__gcd(a,b)*b;
		int x=a%w;
		for(int i=1;i<=sqrtl(w);i++){
			if(w%i==0){
				if(i>=x){
					int a1=a+i-x;
					int b1=b+i-x;
					ans=min(ans,a1/__gcd(a1,b1)*b1);
				}
				if(w/i>x){
					int a1=a+w/i-x;
					int b1=b+w/i-x;
					ans=min(ans,a1/__gcd(a1,b1)*b1);
				}
			}
		}
		cout<<ans<<endl;
	}
} 
