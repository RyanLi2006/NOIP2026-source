#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,cnt,ans;
bool isprime(ll x){
	for (int k=2;k<=sqrt(x);k++){
		if (x%k==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for (int i=1;i<=t;i++){
		cin>>a>>b;
		if (a>b) swap(a,b);
		cnt=b-a;
		if (cnt==0) cout<<a<<endl;
		else{
			if (cnt==1) cout<<a*b<<endl;
			else if (cnt<=10000){
				ans=1e18+9;
				for (int j=1;j<=cnt;j++){
					if (cnt%j==0){
						ans=min(ans,(((a+j-1)/j)*((b+j-1)/j)*j));
					}
				}
				cout<<ans<<endl;
			}
			else if (isprime(cnt)){
				if (a==1) cout<<b<<endl;
				else cout<<min(a*b,cnt*2)<<endl;
			}
			else{
				ans=1e18+9;
				for (int j=1;j<=sqrt(cnt);j++){
					if (cnt%j==0){
						ans=min(ans,(((a+j-1)/j)*((b+j-1)/j)*j));
						ans=min(ans,((a+(cnt/j)-1)/(cnt/j)*((b+(cnt/j)-1)/(cnt/j))*(cnt/j)));
					}
				}
				cout<<ans<<endl;
			}
		}
	}
	return 0;
} 
