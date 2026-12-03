#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,a,b,ans;
inline int check(int a,int b,int d){
	int x=(a+d-1)/d*d-a;
	return (a+x)*(b+x)/d;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
		}
		else{
			if(a>b){
				swap(a,b);
			}
			ans=a*b;
			for(int i=1;i*i<=b-a;i++){
				if((b-a)%i==0){
					ans=min(ans,check(a,b,i));
					ans=min(ans,check(a,b,(b-a)/i));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}