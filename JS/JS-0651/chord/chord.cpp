#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,d,x,ans;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0)cout<<a<<"\n";
		else if(a==b+1)cout<<a*b<<"\n";
		else{
			ans=1e18;
			for(int i=1;i*i<=a-b;++i){
				if((a-b)%i)continue;
				x=a-b+i;
				if(x<a)x+=(a-x)/i*i;
				if(x<a)x+=i;
				ans=min(ans,x*(x-a+b)/i);
				x=a-b+(a-b)/i;
				if(x<a)x+=(a-x)/((a-b)/i)*((a-b)/i);
				if(x<a)x+=(a-b)/i;
				ans=min(ans,x*(x-a+b)/((a-b)/i));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
