#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int ans=a*b/__gcd(a,b),c=b-a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
				int j=c/i;
				ans=min(ans,((a+j-1)/j)*((b+j-1)/j)*j);
			}
		}
		cout<<ans<<'\n'; 
	}
}