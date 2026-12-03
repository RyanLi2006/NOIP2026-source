#include<bits/stdc++.h>
#define For(a,b,c) for(int a=b;a<=c;a++)
#define Fro(a,b,c) for(int a=b;a>=c;a--)
#define int long long
#define pb push_back
#define inf 0x3f3f3f3f3f3f3f3f
#define Fopen(file) freopen(file".in","r",stdin),freopen(file".out","w",stdout)
#define cerr cerr<<"DEBUG "
using namespace std;
constexpr int N=5e5+5,MOD=1e9+7;

int pre[N],n,q,a[N],x[N];
int qsum(int l,int r){
	if(l>r) return 0;
	return x[r]-x[l-1];
}
void solve(int tt){
	cin>>n>>q;
	For(i,1,n)
		cin>>a[i];
	For(i,1,n)
		cin>>x[i],pre[i]=pre[i-1]+x[i];
//	if(tt==4291){
//		cerr<<n<<" "<<q<<'\n';
//		For(i,1,n)
//			cerr<<a[i]<<" \n"[i==n];
//		For(i,1,n)
//			cerr<<x[i]<<" \n"[i==n];
//	}
	For(i,1,q){
		int b,y,t;
		cin>>b>>y>>t;
//		if(tt==4291)
//			cerr<<b<<" "<<y<<" "<<t<<'\n';
//		cerr<<"round "<<i<<": "<<b<<" "<<y<<" "<<t<<'\n';
		int qwq=lower_bound(x+1,x+1+n,y)-(x+1);
//		cerr<<qwq<<" "<<a[qwq+1]<<" "<<x[qwq+1]<<" "<<y<<'\n';
		if(x[qwq+1]-y>t || qwq==n){
			cout<<b<<" ";
			continue;
		}
		int l=qwq+1,r=qwq+1,ll=0,lr=0;
		if(a[qwq+1]>b){
			if(a[qwq]>b){
				cout<<b<<" ";
				continue;
			}
			t-=x[qwq+1]-y+x[qwq+1]-x[qwq];
			if(t<0){
				cout<<b<<" ";
				continue;
			}
			b+=a[qwq];
			y=x[qwq];
			l=r=qwq;
			while(1<=l && r<=n && t>0){
//				cerr<<"qwq "<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
				while(1<l && t-abs(x[l-1]-x[l])>=0 && a[l-1]<=b){
					t-=abs(x[l-1]-x[l]),b+=a[l-1];
					l--;
//					cerr<<"qwq l "<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
				}
				t-=abs(x[l-1]-x[l])*2+qsum(l+1,r);
//				cerr<<x[l-1]<<" "<<x[l]<<" "<<t<<" qwq\n";
				if(l==1 || t<0) break;
				while(r<n && t-abs(x[r+1]-x[r])>=0 && a[r+1]<=b){
					t-=abs(x[r+1]-x[r]),b+=a[r+1];
					r++;
//					cerr<<"qwq r "<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
				}
				t-=abs(x[r+1]-x[r])*2+qsum(l+1,r);
				if(r==n || t<0) break;
				if(ll==l && lr==r)
					break;
				ll=l,lr=r;
			}
		}
		else{
			b+=a[qwq+1],t-=x[qwq+1]-y;
			y=x[qwq+1];
			while(1<=l && r<=n && t>0){
//				cerr<<"qwq "<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
				while(r<n && t-x[r+1]+x[r]>=0 && a[r+1]<=b){
					t-=abs(x[r+1]-x[r]),b+=a[r+1];
					r++;
//					cerr<<"qwq r "<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
				}
				t-=abs(x[r+1]-x[r])*2+qsum(l+1,r);
//				cerr<<"qsum="<<qsum(l+1,r)<<", dist="<<abs(x[r+1]-x[r])*2<<", t="<<t<<'\n';
				if(r==n || t<0) break;
				while(1<l && t-abs(x[l-1]-x[l])>=0 && a[l-1]<=b){
					t-=abs(x[l-1]-x[l]),b+=a[l-1];
					l--;
//					cerr<<"qwq l "<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
				}
				t-=abs(x[l-1]-x[l])*2+qsum(l+1,r);
//				cerr<<"qsum="<<qsum(l+1,r)<<", dist="<<abs(x[l-1]-x[l])*2<<'\n';
				if(l==1 || t<0) break;
				if(ll==l && lr==r)
					break;
				ll=l,lr=r;
			}
		}
//		For(i,l,r)
//			cerr<<x[i]<<" - ";
//		cerr<<'\n';
//		cerr<<l<<" "<<r<<" "<<b<<" "<<t<<'\n';
		cout<<b<<" ";
	}
//	cerr<<'\n';
	cout<<'\n';
}
signed main(){
	 Fopen("brave");
//	freopen("asd.txt","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t=1;
	cin>>c>>t;
	For(_,1,t){
		solve(_);
	}
	return 0;
}

// 好难调、、、
