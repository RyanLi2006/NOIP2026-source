#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int mod=998244353;
const int N=10086;
const int INF=1e18;
int mygcd(int x,int y){
	if(y==0)return x;
	return mygcd(y,x%y);
}
int mylcm(int x,int y){
	return x*y/mygcd(x,y);
}
int isp(int x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0)return 0;
	}
	return 1;
}
void solve(){
	int a,b;cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	if(a>b)swap(a,b);
	if(b-a==1){
		cout<<a*b<<"\n";
		return ;
	}
	if(a<=1001&&b<=1001){
		int minn=INF;
		for(int x=0;x<=(int)1e5;x++){
			int l=mylcm(a+x,b+x);
			minn=min(minn,l);
		}
		cout<<minn<<"\n";
	}
	if(isp(b-a)){
		cout<<mylcm(a,b)<<"\n";
		return ;
	}
}
//void tmp(){
//	int a;int b;
//	cin>>a>>b;
//	if(a>b)swap(a,b);
//	int l=0,r=1e8;
//	int ans=INF;
//	while(r-l>25000){
//		int lm=l+(r-l)/3;
//		int rm=r-(r-l)/3;
//		int lminn=INF,rminn=INF;
//		for(int i=lm;i<=lm+20000;i++){
//			int lc=mylcm(a+i,b+i);
//			if(lc<lminn)lminn=lc;
//		}
//		for(int i=rm;i>=rm-20000;i--){
//			int rc=mylcm(a+i,b+i);
//			if(rc<rminn)rminn=rc;
//		}
//		if(lminn<=rminn){
//			r=rm;
//			ans=min(ans,l);
//		}else {
//			l=lm;
//			ans=min(ans,r);
//		}
//	}
//	for(int i=l;i<=r;i++){
//		int lc=mylcm(a+i,b+i);
//		ans=min(lc,ans);
//	}
//	cout<<ans<<"\n";
//}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}


