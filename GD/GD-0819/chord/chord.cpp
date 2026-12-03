#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
bool isprime(int x){
	if(x<2)return 0;
	for(int i=2;i*i<=x;i++)if(x%i==0)return 0;
	return 1;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int t=b-a;
	if(t==0)return cout<<a<<"\n",void(0);
	if(t==1)return cout<<a*b<<"\n",void(0);
	if(isprime(t)){
		int x=t*floor(a/t);
		while(x<a)x+=t;
		return cout<<x-a+b<<"\n",void(0);
	}
	if(a>=t){
		int xa=t*floor(a/t);
		while(xa<a)xa+=t;
		int xb=t*floor(b/t);
		while(xb<b)xb+=t;
		return cout<<xa/__gcd(xa,xb)*xb<<"\n",void(0);
	}else{
		vector<int>ys;
		for(int i=1;i*i<=t;i++)
			if(t%i==0){
				ys.push_back(i);
				if(i<t/i)ys.push_back(t/i);
			}
		sort(ys.begin(),ys.end());
		int p=lower_bound(ys.begin(),ys.end(),a)-ys.begin();
		int xa=ys[p],xb=b+xa-a;
		int ans=xa/__gcd(xa,xb)*xb;
		if(p<ys.size()-1){
			xa=ys[p+1],xb=b+xa-a;
			ans=min(ans,xa/__gcd(xa,xb)*xb);
		}
		cout<<ans<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}//100pts
