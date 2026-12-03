#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define ll long long
#define db double
#define pb push_back
#define eb emplace_bssk
#define MS(x,y) memset(x,y,sizeof(x))
#define MC(x,y) memcpy(x,y,sizeof(x))
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define lb(x) ((x)&(-(x)))
using namespace std;
const int N=5e5+20,M=5e5+20;
const ll INF=1e18,mod=998244353;
namespace Sol1{
	int n,q,ToT;
	ll a[M],x[M],sum[M];
	int L[M][33],tL[M],R[M][33],tR[M];
	void init(){
		for(int i=1;i<=n;i++) tL[i]=tR[i]=0;
	}
	void solve(){
		cin>>n>>q;
		init();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		// if(ToT==75293){
		// 	for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
		// 	cerr<<"\n";
		// 	for(int i=1;i<=n;i++) cerr<<x[i]-365775512+1<<" ";
		// 	cerr<<"\n";
		// }
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		x[0]=-INF,x[n+1]=INF;a[0]=a[n+1]=INF;
		set<PLL> s;s.insert({-INF,n+1});
		for(int i=n;i>=1;i--){
			auto it=s.begin();
			R[i][0]=i;
			for(auto itl=it;itl!=s.end();itl++){
				auto [xx,y]=*itl;
				if(sum[i-1]<=xx) break;
				R[i][++tR[i]]=y;
			}
			sort(R[i]+1,R[i]+1+tR[i]);
			s.insert({sum[i-1]-a[i],i});
		}
		// set<PLL> ().swap(s);
		s.clear();
		s.insert({-INF,0});
		for(int i=1;i<=n;i++){
			auto it=s.begin();
			L[i][0]=i;
			for(auto itl=it;itl!=s.end();itl++){
				auto [xx,y]=*itl;
				if(-sum[i]<=xx) break;
				L[i][++tL[i]]=y;
			}
			sort(L[i]+1,L[i]+1+tL[i],greater<>());
			s.insert({-sum[i]-a[i],i});
		}
		for(int i=1;i<=q;i++){
			ll b,y,t;
			cin>>b>>y>>t;
			// if(ToT==75293){
			// 	cerr<<b<<" "<<y-365775512+1<<" "<<t<<"\n";
			// }
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int r=lower_bound(x+1,x+1+n+1,y)-x,l=r-1;
			int tl=0,tr=0,pr=r,pl=l;
			if(a[l]>b && a[r]>b){
				cout<<b<<" ";
				continue;
			}
			int pos=1;//1:right 0:left
			t-=x[r]-y;
			if(t<0){
				cout<<b<<" ";
				continue;
			}
			if(a[r]>b){
				t-=x[r]-x[l];
				if(t<0){
					cout<<b<<" ";
					continue;
				}
				pos=0;
			}
			while(t>=0){
				if(pos){
					b+=a[r];
					int RR=R[pr][tr+1];
					if(x[RR]-x[r]>t){
						int tp=upper_bound(x+1,x+1+n+1,x[r]+t)-x-1;
						b+=sum[tp]-sum[r];
						break;
					}
					else{
						t-=x[RR]-x[r];
						b+=sum[RR-1]-sum[r];
						r=RR;tr++;
					}
					if(a[r]<=b) continue;
					pos^=1;
					if(x[r]-x[l]>t) break;
					t-=x[r]-x[l];
					if(a[l]>b) break;
				}
				else{
					// cerr<<b<<"\n";
					b+=a[l];
					int LL=L[pl][tl+1];
					// cerr<<LL<<"\n";
					if(x[l]-x[LL]>t){
						int tp=lower_bound(x+1,x+1+n+1,x[l]-t)-x;
						b+=sum[l-1]-sum[tp-1];
						break;
					}
					else{
						t-=x[l]-x[LL];
						b+=sum[l-1]-sum[LL];
						l=LL;tl++;
					}
					if(a[l]<=b) continue;
					pos^=1;
					if(x[r]-x[l]>t) break;
					t-=x[r]-x[l];
					if(a[r]>b) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	int main(){
		int T=1;cin>>T;
		while(T--) ToT++,solve();
		return 0;
	}	
}
// namespace Sol2{
// 	int n,q,ToT;
// 	ll a[N],x[N],sum[N];
// 	int top,st[N];
// 	int L[N],R[N];
// 	void solve(){
// 		cin>>n>>q;
// 		// init();
// 		for(int i=1;i<=n;i++) cin>>a[i];
// 		for(int i=1;i<=n;i++) cin>>x[i];
// 		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
// 		x[0]=-INF,x[n+1]=INF;a[0]=a[n+1]=INF;
// 		st[top=0]=n+1;
// 		for(int i=n;i>=1;i--){
// 			while(top && a[i]-sum[i-1]>=a[st[top]]-sum[st[top]-1]) top--;
// 			R[i]=st[top];
// 			st[++top]=i;
// 		}
// 		st[top=0]=0;
// 		for(int i=1;i<=n;i++){
// 			while(top && a[i]+sum[i]>=a[st[top]]+sum[st[top]]) top--;
// 			L[i]=st[top];
// 			st[++top]=i;
// 		}
// 		for(int i=1;i<=q;i++){
// 			ll b,y,t;
// 			cin>>b>>y>>t;
// 			if(y>x[n]){
// 				cout<<b<<" ";
// 				continue;
// 			}
// 			int r=lower_bound(x+1,x+1+n+1,y)-x,l=r-1;
// 			if(a[l]>b && a[r]>b){
// 				cout<<b<<" ";
// 				continue;
// 			}
// 			int pos=1;//1:right 0:left
// 			t-=x[r]-y;
// 			if(t<0){
// 				cout<<b<<" ";
// 				continue;
// 			}
// 			if(a[r]>b){
// 				t-=x[r]-x[l];
// 				if(t<0){
// 					cout<<b<<" ";
// 					continue;
// 				}
// 				pos=0;
// 			}
// 			while(t>=0){
// 				if(pos){
// 					b+=a[r];
// 					if(x[R[r]]-x[r]>t){
// 						int tp=upper_bound(x+1,x+1+n+1,x[r]+t)-x-1;
// 						b+=sum[tp]-sum[r];
// 						break;
// 					}
// 					else{
// 						t-=x[R[r]]-x[r];
// 						b+=sum[R[r]-1]-sum[r];
// 						r=R[r];
// 					}
// 					if(a[r]<=b) continue;
// 					pos^=1;
// 					if(x[r]-x[l]>t) break;
// 					t-=x[r]-x[l];
// 					if(a[l]>b) break;
// 				}
// 				else{
// 					b+=a[l];
// 					if(x[l]-x[L[l]]>t){
// 						int tp=lower_bound(x+1,x+1+n+1,x[l]-t)-x;
// 						b+=sum[l-1]-sum[tp-1];
// 						break;
// 					}
// 					else{
// 						t-=x[l]-x[L[l]];
// 						b+=sum[l-1]-sum[L[l]];
// 						l=L[l];
// 					}
// 					if(a[l]<=b) continue;
// 					pos^=1;
// 					if(x[r]-x[l]>t) break;
// 					t-=x[r]-x[l];
// 					if(a[r]>b) break;
// 				}
// 			}
// 			cout<<b<<" ";
// 		}
// 		cout<<"\n";
// 	}
// 	int main(){
// 		int T=1;cin>>T;
// 		while(T--) ToT++,solve();
// 		return 0;
// 	}	
// }
namespace H_H{
	int main(){
		int c;cin>>c;
		Sol1::main();
		// if(c>=23) Sol2::main();
		return 0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS;H_H::main();
	return 0;
}
//run(){ g++ $1.cpp -o $1 -O2 -std=c++14 -Wall -Wextra -Wconversion -Wshadow && ./$1;}
//chk(){ g++ $1.cpp -o $1 -std=c++14 -g -fsanitize=address,undefined -Wall -Wextra -Wconversion -Wshadow && ./$1;}
//check(){ /usr/bin/time -f "%Us %MKB" ./$1;}