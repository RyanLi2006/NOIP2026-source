#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,s,a,b,ans,inf=1e18+7,flag;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=inf;
		cin>>x>>y;
		if(x>y) swap(x,y);
		s=y-x;
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		for(long long i=1;i*i<=s;i++){
			if(s%i!=0) continue;
			a=(x-1)/i*i+i;
			ans=min(ans,a*(a+s)/i);
			a=(x-1)/(s/i)*(s/i)+(s/i);
			ans=min(ans,a*(a+s)/(s/i));
	 	}
		a=(x-1)/s*s+s;
		if(a*(a+s)/s<ans) flag=s;
		ans=min(ans,a*(a+s)/s);
		cout<<ans<<endl;
	}
}
