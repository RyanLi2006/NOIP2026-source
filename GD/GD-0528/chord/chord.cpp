#include<bits/stdc++.h>
using namespace std;
long long a,b,ans;
void sv(){
	ans=10000;
	ans=ans*ans;
	ans=ans*ans;
	ans=ans*100+10;//1e18+10;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	long long d=b-a;
	for(long long i=1ll;i*i<=d;i++){
		if(d%i!=0)continue;
		double tmp=ceil(a*1.0/(i*1.0));
		long long x=tmp*i;
		ans=min(ans,x*(x+d)/i);
	long long	t=d/i;
		double tmp2=ceil(a*1.0/(t*1.0));
		long long x2=tmp2*t;
		ans=min(ans,x2*(x2+d)/t);
	}
	cout<<ans<<"\n";
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)sv();
}
