#include<bits/stdc++.h>
using namespace std;

namespace z {
#define int long long
const int N = 5e5 + 5;
int mx1[N][20],mx2[N][20];
int n,q;
int a[N],p[N],s[N];
void solve(int T){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
//	if(T==54){
//		cout<<n<<" "<<q<<'\n';
//		for(int i=1;i<=n;i++)cout<<a[i]<<" \n"[i==n];
//		for(int i=1;i<=n;i++)cout<<p[i]<<" \n"[i==n];
//	}
	for(int i=0;i<20;i++)for(int j=0;j<=n+1;j++)mx1[j][i]=-1e18;
	for(int i=1;i<=n;i++)mx1[i][0]=a[i]-s[i-1],mx2[i][0]=a[i]+s[i];
	for(int j=1;j<20;j++)for(int i=1;i<=n;i++)if(i+(1<<j)<=n+1)
		mx1[i][j]=max(mx1[i][j-1],mx1[i+(1<<j-1)][j-1]);
	for(int j=1;j<20;j++)for(int i=1;i<=n;i++)if(i-(1<<j)>=0) 
		mx2[i][j]=max(mx2[i][j-1],mx2[i-(1<<j-1)][j-1]);
	while(q--){
		int b,y,r;cin>>b>>y>>r;
//		if(T==54){
//			cout<<b<<" "<<y<<" "<<r<<'\n';
//		}
//		 continue;
		int op=1;
		int R=upper_bound(p+1,p+n+1,y)-p;
		int L=R-1;
		for(int _=0;;_++){
			if(op==1){
				int tmp=R;
				for(int i=(int)log2(n-tmp+1);i>=0;i--){
					if(tmp+(1<<i)<=n+1&&mx1[tmp][i]<=b-s[R-1]){
						tmp+=(1<<i);
					}
				}
//				cerr<<"R ? "<<_<<" "<<tmp<<'\n';
				int tmpr=r-(p[tmp]-(_==0?y:p[L]));
				if(tmp==R&&_){
					cout<<b;
					break;
				}
//				cerr<<"?\n";
				if(tmpr<0||tmp>n){
					int t=upper_bound(p+1,p+n+1,r+(_==0?y:p[L]))-p-1;
					b+=max(0ll,s[t]-s[R-1]);
					cout<<b;
					break; 
				}
//				cerr<<"??\n";
				b+=s[tmp-1]-s[R-1];
//				cerr<<s[tmp-1]-s[R-1]<<" "<<b<<'\n';
				r=tmpr;
				R=tmp;
				op=0;
			}else{
				int tmp=L;
				for(int i=(int)log2(tmp+1);i>=0;i--){
					if(tmp-(1<<i)>=0&&mx2[tmp][i]<=b+s[L]){
						tmp-=(1<<i);
					}
				} 
//				cerr<<"L ? "<<_<<" "<<tmp<<'\n';
				if(tmp==L){
					cout<<b;
					break;
				}
//				cerr<<"?\n";
				int tmpr=r-(p[R]-p[tmp]);
				if(tmpr<0||tmp<1){
					int t=lower_bound(p+1,p+n+1,p[R]-r)-p;
//					cerr<<s[L]-s[t-1]<<" "<<b<<'\n';
					b+=max(0ll,s[L]-s[t-1]);
					cout<<b;
					break;
				}
//				cerr<<"??\n";
				b+=s[L]-s[tmp];
				r=tmpr;
				L=tmp;
				op=1;
			}
		}
		if(q)cout<<" ";
	}
	cout<<'\n';
}	
void main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C, T; cin >> C >> T;
	for(int i=1;i<=T;i++)solve(i); 
}

#undef int

} 

int main() {
	z::main();
	return 0;
}

/*
0 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 3


*/
