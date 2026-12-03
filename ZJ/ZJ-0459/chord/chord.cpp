// code by Umbrella
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define fir first
#define sec second
#define pb push_back
#define mkp make_pair
namespace Umbrella{
/*

	luogu uid:1386224 firefly_szy

	star rail uid:156920313

	I love firefly forever!

	AC on 10:50 

	xia si wo le,hai yi wei zhen guo bu liao T1.

*/
	int x,y;
	int ans12,ansstd;
	void solve12(){
		int ans=2e18,w=0;
		rep(i,0,y-x){
			if((x+i)*(y+i)/__gcd(x+i,y+i)<ans) w=i;
			ans=min(ans,(x+i)*(y+i)/__gcd(x+i,y+i));
		}
//		cout<<ans<<'\n';
		ans12=ans;
	}
	void solvestd(){
		int k=y-x;
		if(k==0){
//			cout<<x<<'\n';
			ansstd=x;
			return ;
		}
		if(k==1){
//			cout<<x*y<<'\n';
			ansstd=x*y;
			return ;
		}
		if(k%x==0){
//			cout<<y<<'\n';
			ansstd=y;
			return ;
		}
		if(x>k){
			int w=x/k+(x%k==0?0:1);
			int d=k*w-x;
//			cout<<(x+d)*(y+d)/__gcd(x+d,y+d)<<'\n';
			ansstd=(x+d)*(y+d)/__gcd(x+d,y+d);
			return ;
		}
		if(x<k){
			int d=1e9;
			for(int i=1;i*i<=k;i++){
				if(k%i==0){
					int w1=k/i;
					int w2=k/w1;
					if(w1>=x){
						d=min(d,w1-x);
					}
					if(w2>=x){
						d=min(d,w2-x);
					}
				}
			}
//			cout<<(x+d)*(y+d)/__gcd(x+d,y+d)<<'\n';
			ansstd=(x+d)*(y+d)/__gcd(x+d,y+d);
			return ;
		}
	}
	inline void solve(){
		cin>>x>>y;
		if(x>y) swap(x,y);
		if(x<=1000&&y<=1000){
			ans12=0;
			solve12();
			cout<<ans12<<'\n';
			return ;
		}
		ansstd=0;
		solvestd();
		cout<<ansstd<<'\n';
//		int dif=0;
//		rep(i,1,500) rep(j,i,500){
//			x=i,y=j;
//			ans12=0,ansstd=0;
//			solve12();
//			solvestd();
//			if(ans12!=ansstd){
//				dif=1;
//				cout<<x<<' '<<y<<":";
//				cout<<ans12<<' '<<ansstd<<'\n';
//			}
//		}	
//		if(!dif) cout<<"AC!";
	}
}
signed main(){
//	system("fc chord3.ans chord.out");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,_T=1;
	cin>>c>>_T;
	while(_T--){
		Umbrella::solve();
	}
	return 0;
}
