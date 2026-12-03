#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
void solve(){
	cin>>a>>b;
	if(a>b)	swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return ;
	}
	int der=b-a,ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=der;i++){//i=p-q
		if(der%i==0){
			if(der/i-a>0){
				int need=der/i-a;
				int A=a+need,B=b+need;
				ans=min(ans,A*B/__gcd(A,B));
			}
			else{
				int q=(a*i+der-1)/der;
				int need=q*der/i-a;
				int A=a+need,B=b+need;
				ans=min(ans,A*B/__gcd(A,B));
			}
			
			if(der/i!=i){
				if(i-a>0){
					int need=i-a;
					int A=a+need,B=b+need;
					ans=min(ans,A*B/__gcd(A,B));
				}
				else{
					int q=(a*i+der-1)/der;
					int need=q*der/i-a;
					int A=a+need,B=b+need;
					ans=min(ans,A*B/__gcd(A,B));
				}
			}
		}
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--)	solve();
	return 0;
}
