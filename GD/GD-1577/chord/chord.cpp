#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,k,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)	swap(a,b);
		ans=a/__gcd(a,b)*b;
		if(b<=a+1){
			cout<<ans<<"\n";
			continue;
		}
		if(b>=a+a)	ans=min(ans,2*(b-a));
		for(int i=1;i<=1e4;i++){
			long long x=a+i,y=b+i;
			ans=min(ans,x/__gcd(x,y)*y);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

