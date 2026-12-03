#include<bits/stdc++.h>
#define endl '\n' 
using namespace std;
long long c,t,a,b;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a)swap(a,b);
		if(a-b==1)cout<<a*b<<endl;
		else if(a==b)cout<<a<<endl;
		else if(a%b==0)cout<<a<<endl;
		else{
			long long ans=1e18;
			for(int i=0;i<=1e6;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<endl;
		}
	}
	return 0;
}
