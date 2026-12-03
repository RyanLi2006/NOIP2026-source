#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int x,y;
int c,t;
int gcd(int x,int y){
	if(x<y)swap(x,y);
	if(y==0)return x;
	return gcd(x%y,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		if(y%x==0){
			cout<<y<<endl;
			continue;
		}
		long long w=y-x,ans=LONG_LONG_MAX;
		for(int i=1;i*i<=w;i++){
			int q=i,p=w/i;
			if(q*p!=w)continue;
			long long k;
			if(x/p*p==x)k=x/p;
			else k=x/p+1;
			long long nn=k*p,mm=p*(k+q);
			ans=min(ans,nn*mm/gcd(mm,nn));
		}
		cout<<ans<<endl;
	}
	return 0;
}
