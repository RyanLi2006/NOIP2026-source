#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,a,b,d,x,y,ans;
void _(ll v){x=a+(v-a%v)%v,y=b+x-a,ans=min(ans,x*y/v);}
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>T>>T;T--;){
		cin>>a>>b,d=abs(a-b),ans=a*b;
		if(a==b){cout<<a<<"\n";continue;}
		for(ll i=1;i*i<=d;i++)if(d%i==0)_(i),_(d/i);
		cout<<ans<<"\n";
	}
	return 0;
}