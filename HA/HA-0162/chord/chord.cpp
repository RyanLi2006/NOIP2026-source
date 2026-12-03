#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	int c,t;
	cin>>c>>t;
	if(c<=9){
		while(t--){
			long long a,b;
			cin>>a>>b;
			if(a>b){
				swap(a,b);
			}
			long long c=(a*b)/__gcd(a,b);
			long long ans=1e18+5;
			if(b-a==1){
				cout<<c<<"\n";
			}else{
				for(int i=0;i<=c;i++){
					ans=min(ans,((a+i)*(b+i))/__gcd(a+i,b+i));
				}
				cout<<ans<<"\n";
			}
		}
	}else{
		while(t--){
			long long a,b;
			cin>>a>>b;
			if(a>b){
				swap(a,b);
			}
			long long c=(a*b)/__gcd(a,b);
			long long ans=1e18+5;
			if(b-a==1){
				cout<<c<<"\n";
			}else{
				for(int i=0;i<=1e5;i++){
					ans=min(ans,((a+i)*(b+i))/__gcd(a+i,b+i));
				}
				cout<<ans<<"\n";
			}
		}
	}
	return 0;
}
