#include <iostream> 
#include <cstdio>
#include <algorithm>
#include <cstring> 
#include <string> 
#define mems(x,v)  memset(x,v,sizeof(x))
#define fileio(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout)
using namespace std;
namespace BaoTx{
	using ll=long long;
	const int N=5e5+5,INF=1e9;
	int a[N],x[N];
	ll sa[N];
	int s[2][N];
	struct ques{
		int b,r,i;
		ques(){b=r=i=0;}
		ques(int _b,int _r,int _i){
			b=_b;r=_r;i=_i;
		}
	}qs[N];
	ll ans[N];
	ll d[N];
	void main(){
		int c,t;
		cin>>c>>t;
		if(c>=15&&c<=17){
			while(t--){
				int n,q;
				cin>>n>>q;
				for(int i=1;i<=n;i++) cin>>a[i];
				for(int i=1;i<=n;i++) cin>>x[i];
				for(int i=1;i<=q;i++){
					ll b,y,r;
					cin>>b>>y>>r;
					r-=x[1]-y;
					qs[i]=ques(b,r,i);
				}
				sort(qs+1,qs+1+q,[](ques x,ques y){
					return x.b<y.b;
				});
				ll lp=0,lb=0;
				for(int i=1;i<=q;i++){
					int b=qs[i].b,r=qs[i].r;
					lb+=b-qs[i-1].b;
					while(lp+1<=n&&lb>=a[lp+1]){
						lp++;
						lb+=a[lp];
						d[lp]=lb;
					}
					if(r<0) ans[qs[i].i]=0;
					else{
						ll p=lower_bound(x+1,x+1+n,x[1]+r)-x;
						if(p<lp) ans[qs[i].i]=d[p];
						else ans[qs[i].i]=lb;
					}
				}
				for(int i=1;i<=q;i++) cout<<ans[i]<<" \n"[i==q];
			}
			return;
		}
//		int mx=0;
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
			s[0][0]=s[1][n+1]=0;
			for(int i=1;i<=n;i++){
				s[0][i]=max(s[0][i-1],a[i]);
			}
			for(int i=n;i>=1;i--){
				s[1][i]=max(s[1][i+1],a[i]);
			}
//			for(int i=1;i<=n;i++) cout<<s[0][i]<<" \n"[i==n];
//			for(int i=1;i<=n;i++) cout<<s[1][i]<<" \n"[i==n];
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int xr=lower_bound(x+1,x+1+n,y)-x;
				int xl=xr-1;
				bool fac=true;
//				int cnt=0;
				while(true){
//					cnt++;
//					cerr<<"@"<<xl<<" "<<xr<<" "<<b<<" "<<y<<" "<<r<<endl;
					if(a[xl]>b&&a[xr]>b) break;
					if(fac){
						if(b>=s[1][xr]){
//							cerr<<"!!! "<<xl<<" "<<xr<<" "<<b<<" "<<y<<" "<<r<<endl;
							if(x[xr]-y>r) break;
							if(x[n]-y<=r) b+=sa[n]-sa[xr-1];
							else{
								int p=upper_bound(x+xr,x+n+1,y+r)-x-1;
								b+=sa[p]-sa[xr-1];
							}
							break;
						}
						while(xr<=n&&x[xr]-y<=r&&a[xr]<=b){
							b+=a[xr];
							r-=x[xr]-y;
							y=x[xr];
							xr++;
						}
						if(xr==n+1) break;
						if(x[xr]-y>r) break;
						r-=x[xr]-y;
						y=x[xr];
						fac=false;
					}else{
						if(b>=s[0][xl]){
//							cerr<<"@@@ "<<b<<" "<<y<<" "<<r<<endl;
							if(y-x[xl]>r) break;
							if(y-x[1]<=r) b+=sa[xl];
							else{
								int p=lower_bound(x+1,x+xl+1,y-r)-x;
								b+=sa[xl]-sa[p-1];
							}
							break;
						}
						while(xl>=1&&y-x[xl]<=r&&a[xl]<=b){
							b+=a[xl];
							r-=y-x[xl];
							y=x[xl];
							xl--;
						}
						if(xl==0) break;
						if(y-x[xl]>r) break;
						r-=y-x[xl];
						y=x[xl];
						fac=true;
					}
				}
//				cerr<<"@"<<xl<<" "<<xr<<" "<<b<<" "<<y<<" "<<r<<endl;
				cout<<b<<" ";
//				cerr<<cnt<<endl;
//				mx=max(mx,cnt);
			}
			cout<<"\n";
		}
//		cerr<<mx;
	}
} 
int main(){
	fileio(brave);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	BaoTx::main();
	return 0;
}
