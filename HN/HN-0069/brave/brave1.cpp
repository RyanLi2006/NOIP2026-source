#include <bits/stdc++.h>

#define fst first
#define sec second
#define pb push_back
#define Myself TM_Sharweek

using namespace std;

using ll = long long;
using ull = unsigned long long ;
using i128 = __int128;

namespace sharweek{

const int N = 5e5+50;

ll a[N],x[N],sm[N],n;

void mian(){
	int q;cin>>n>>q;
	a[0]=1e18,a[n+1]=1e18;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sm[i]=sm[i-1]+a[i];
	while(q-->0){
		ll b,y,t,ans;bool nwd=1;
		cin>>b>>y>>t;ans=b;
		int l=upper_bound(x+1,x+1+n,y)-x;
		int r=l-1;
		while(1){
			if(a[l-1]>b+sm[r]-sm[l-1]&&a[r+1]>b+sm[r]-sm[l-1]){
				ans=b+sm[r]-sm[l-1];break;
			}
			/*cout<<l<<" "<<r<<" "<<t<<" "<<y<<" "<<nwd<<endl;
			int asd;cin>>asd;*/
			if(nwd){
				if(r==n) break;
				ll needt=x[r+1]-y;
				if(needt>t) break;
				t-=needt,y=x[r+1];
				if(a[r+1]<=ans) ans+=a[r+1],r=r+1;
				else nwd=0;
			} else{
				if(l==1) break;
				ll needt=y-x[l-1];
				if(needt>t) break;
				t-=needt,y=x[l-1];
				if(a[l-1]<=ans) ans+=a[l-1],l=l-1;
				else nwd=1;
			}
		}
		cout<<ans<<" ";
	}
}

ll mx[N];

void clr(){
	for(int i=0;i<=n+1;i++) a[i]=sm[i]=mx[i]=0;
}

void sol2(){
	int q;cin>>n>>q;
	mx[0]=-1e18;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sm[i]=sm[i-1]+a[i];
	for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],a[i]-sm[i-1]);
	
	ll ans=0;
	
	while(q-->0){
		ll b,y,t;
		cin>>b>>y>>t;ans=b;
		int llzd=upper_bound(mx+1,mx+n+1,b)-mx;
		if(x[llzd-1]-y>t){
			int sjzd=upper_bound(x,x+1+n,y+t)-x;
			ans=b+sm[sjzd];
		} else{
			ans=b+sm[llzd-1];
		}
		cout<<ans<<" ";
	}
	
}

}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_-->0){
		//if(c<15||c>19) sharweek::mian();
		//else
		sharweek::sol2();
		sharweek::clr();
		cout<<"\n";
	}
	return 0;
}
/*
 * 
 * 
 * wo bu hui treap/ll

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
 */
