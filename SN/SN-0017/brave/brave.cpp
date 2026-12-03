//cfl422 --- xianshitieyizhongxue SN-0017

#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
#define pb push_back
#define mkp make_pair
#define sz(s) (int)(s.size())
#define all(v) v.begin(),v.end()
#define strep(i,s) for(int i=0;i<sz(s);i++)
#define streps(i,s) for(auto i:(s))
#define fastread ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;
typedef pair<ll,ll> pl;

#define filename "brave"  //注意这是文件名

#define release 1 //0 测样例 1 提交 2 测大样里
const int maxn=5e5+202;
int c,T,n,q;
struct mon{ll a,x;}a[maxn];
ll x[maxn];
void solve(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].a;
		for(int i=1;i<=n;i++) cin>>a[i].x,x[i]=a[i].x;
		if(c<=12){
			while(q--){
				ll b,y,tu;cin>>b>>y>>tu;
				int fang=1;
				int l=lower_bound(x+1,x+n+1,y)-x,r;
				if(l==n+1) {cout<<b;if(q) cout<<" ";continue;}
				r=l;
				l=r-1;
				int gez=0;
				while(l>=1||r<=n){
//					cerr<<l<<" "<<r<<" "<<tu<<" "<<y<<" "<<b<<endl;
					if(fang==1){
						if(r>n) break;
						ll go=x[r]-y;
//						cerr<<go<<" "<<tu<<endl;
						if(go>tu) break;
						tu-=go;
						y=x[r];
						if(b<a[r].a) fang=-1;
						else b+=a[r].a,r++,gez=0;
//						cerr<<fang<<" "<<b<<" "<<r<<endl;
					}
					else{
						if(l<1) break;
						ll go=y-x[l];if(go>tu) break;
						tu-=go;
						y=x[l];
						if(b<a[l].a) fang=1;
						else b+=a[l].a,l--,gez=0;
					}
					gez++;
					if(gez>=3) break;
				}
				cout<<b; if(q) cout<<" ";
			}
			cout<<endl;
		}
		else if(c==18||c==19){
			bool flag=false;
			ll ans=0;
			while(q--){
				ll b,y,tu;cin>>b>>y>>tu;
			}
		}
	}
}

signed main(){
	#if release == 1
	freopen(filename".in","r",stdin);
	freopen(filename".out","w",stdout);
	#elif release == 2
	string t;cin>>t;
	freopen((filename+t+".in").c_str(),"r",stdin);
	freopen(filename".out","w",stdout);
	#endif
	solve();
	return 0;
} 
