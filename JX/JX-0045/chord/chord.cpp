#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=1e9+7;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a-b==1){
			cout<<a*b<<"\n";
		}
		else if(a==b){
			cout<<a<<"\n";
		}
		else if(c>=13&&c<=15){
			int ans=LLONG_MAX,k=a-b;
			for(int i=b;i<=a;i++){
				ans=min(ans,i*(i+k)/__gcd(i,i+k));
			}
			cout<<ans<<"\n";
		}
		else{
			int k=a/b;
			int p=(a-k*b),q=(k-1);
			while((__gcd(p,q)^q)&&k>0){
				k--;
				p=(a-k*b),q=(k-1);
			}
			if(k<=0){
				cout<<a*b<<"\n";
			}
			else{
				int x=p/q;
				cout<<a+x<<"\n";
			}
		}
	}
	return 0;
}