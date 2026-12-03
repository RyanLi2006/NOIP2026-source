#include<iostream>
#include<cstdio>
using namespace std;
namespace RainCloud{
	int c,t;
	long long x,y;
	long long ans;
	void upd(long long gc){
		long long d1=x/gc;
		long long d2=y/gc;
		if(x%gc) d1++;
		if(y%gc) d2++;
		d1=d1*gc;
		d2=d2*gc;
		ans=min(ans,d1*d2/gc);
	}
	void solve(){
		cin>>x>>y;
		ans=x*y;
		if(x==y){
			cout<<x<<'\n';
			return ;
		}
		if(x<y) swap(x,y);
		long long d=x-y;
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				upd(i);
				upd(d/i);
			}
		}
		cout<<ans<<'\n';
	}
	void solution(){
		cin>>c>>t;
		while(t--){
			solve();
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	RainCloud::solution();
	return 0;
}
