#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
int ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		ans=a*b/__gcd(a,b); 
		for(int i = 1;i*i<=a-b;i++){
			if((a-b)%i==0){
				int p=i;
				int x=(a+p-1)/p;
				x=x*p-a;
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
		} 
		for(int i = 1;i*i<=a-b;i++){
			if((a-b)%i==0){
				int p=(a-b)/i;
				int x=(a+p-1)/p;
				x=x*p-a;
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
		}
		cout<<ans<<"\n"; 
	}
	return 0;
}
