#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	//考号：SN-0074 姓名：于靖琪 学校：西安市第三中学
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b,ans=2e18;
		cin>>a>>b;
		long long t=max(a-b,b-a);
		if(t==0){
			cout<<a<<"\n";
			continue;
		}
		for(long long i=1;i*i<=t;i++){
			if(t%i!=0){
				continue;
			}
			long long t1=a/i*i,t2=b/i*i;
			if(t1<a) t1+=i;
			if(t2<b) t2+=i;
			ans=min(ans,t1*t2/i);
			long long ii=t/i;
			t1=a/ii*ii,t2=b/ii*ii;
			if(t1<a) t1+=ii;
			if(t2<b) t2+=ii;
			ans=min(ans,t1*t2/ii);
		}
		cout<<ans<<"\n";
	}
}
