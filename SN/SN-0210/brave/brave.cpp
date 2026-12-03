//SN-0210 贾章泽 西安辅轮中学 
#include<bits/stdc++.h>
#define int long long
#define f1 first
#define s2 second
using namespace std;
int c,t,n,q,x[200005],a[200005],s[200005],maxs[200005];
set<pair<int,int> >st;
bool check(int b,int f){
	if(f>n) return 0;
	if(b>=maxs[f]) return 1;
	else return 0;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	if(15<=c&&c<=17){
		for(int i=1;i<=n;i++){
			maxs[i]=max(maxs[i-1],a[i]-s[i-1]);
			s[i]=s[i-1]+a[i];
//			cout<<maxs[i]<<" ";
		}
//		cout<<endl;
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int f=0;
			for(int i=(1<<25);i>=1;i>>=1) if(check(b,f+i)){
//				if(i==1) cout<<check(b,1)<<endl;
				f+=i;
			}
//			cout<<check(b,1)<<endl;
//			cout<<f<<" "<<b<<" "<<s[f]<<" ";
			r=y+r;
			if(r>=x[n]) cout<<s[f]+b<<" ";
			else{
				int fa=upper_bound(x+1,x+n+1,r)-x-1;
				cout<<s[min(f,fa)]+b<<" ";
//				cout<<"                         ";
			}
		}
		cout<<"\n";
		return;
	}
	while(q--){
		int b,y,r,op=1;
		cin>>b>>y>>r;
		st.clear();
		for(int i=1;i<=n;i++) st.insert({x[i],a[i]});
		while(r){
			if(op==1){
				auto x=st.upper_bound({y,0});
				if(x==st.end()) break;
//				x--;
				auto z=*x;
				if(y>=z.f1) break;
//				cout<<st.erase({2,1});
//				cout<<z.f1<<" "<<y;
				if(r>=z.f1-y){
					r-=z.f1-y;
					y=z.f1;
//					cout<<"b";
				}else break;
				if(b>=z.s2){
					b+=z.s2;
					st.erase(x);
//					cout<<z.f1<<" "<<z.s2<<"\n";
//					cout<<"a";
				}else op^=1;
			}
			if(op==0){
				auto x=st.lower_bound({y,0});
				if(x==st.begin()) break;
				x--;
				auto z=*x;
				if(r>=y-z.f1){
					r-=y-z.f1;
					y=z.f1;
				}else break;
				if(b>=z.s2){
					b+=z.s2;
					st.erase(x);
				}else op^=1;
			}
//			cout<<"\n";
//			cout<<r<<" "<<y<<"\n";
		}
		cout<<b<<" ";
//		cout<<"\n";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
