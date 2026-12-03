#include<bits/stdc++.h>
#define int long long

#define rep(n,l,r) for(int n=l;n<=r;n++)
#define rep1(n,r) for(int n=1;n<=r;n++)
#define rep0(n,r) for(int n=0;n<=r;n++)

using namespace std;

void f(){
	int a,b,c,d,x,xx,di,ans=LONG_LONG_MAX;
	
	cin>>a>>b;
	if(a==b){cout<<a<<'\n';return;}
	
	if(a<b){c=a;a=b;b=c;}
	d=a-b;
	rep1(i,(int)sqrt(d)+1)
		if(d%i==0){
			x=i-(b-b/i*i);
			if(b%i==0)x=0;
			ans=min(ans,(a+x)*(b+x)/i);
			
			di=d/i;
			xx=di-(b-b/(di)*(di));
			if(b%di==0)xx=0;
			ans=min(ans,(a+xx)*(b+xx)/(di));
		}
	cout<<ans<<'\n';
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)f();
	
	return 0;
}
