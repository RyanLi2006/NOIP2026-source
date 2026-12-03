#include<bits/stdc++.h>
#define INF 1e18
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define Rep(i,l,r) for(int i=(l);i>=(r);--i)
#define gc getchar()
using namespace std;
const int N=500009;
int c,t;
int n,q,m;
int a[N],x[N];
int sl[N],sr[N];
int mxl[N],mxr[N];
void solve(){
	cin>>n>>q;
	m=log2(n);
	a[0]=INF;
	a[n+1]=INF;
	rep(i,1,n){
		cin>>a[i];
		sl[i]=sl[i-1]+a[i];
	}
	x[0]=-INF;
	x[n+1]=INF; 
	rep(i,1,n){
		cin>>x[i];
	}
	sr[n+1]=0;
	Rep(i,n,1){
		sr[i]=sr[i+1]+a[i];
	}
	mxl[0]=mxr[n+1]=-INF;
	rep(i,1,n){
		mxl[i]=max(mxl[i-1],a[i]-sr[i+1]);
	}
	Rep(i,n,1){
		mxr[i]=max(mxr[i+1],a[i]-sl[i-1]);
	}
//	if(t==99927){
//		cout<<n<<" "<<q<<endl;
//		rep(i,1,n){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
//		rep(i,1,n){
//			cout<<x[i]<<" ";
//		}
//		cout<<endl;
//		exit(0);
//	}
	rep(tst,1,q){
		int b,y,rm;
		cin>>b>>y>>rm;
		int l=upper_bound(x+1,x+n+2,y)-x,r=l;
		rm-=x[l]-y;
		if(rm<0){
			cout<<b;
			if(tst!=q) cout<<' ';
			continue;
		}
		int dir=1;
		if(a[l]>b){
			dir=-1;
			l--,r--;
			rm-=(x[l+1]-x[l]);
			if(a[l]>b||rm<0){
				cout<<b;
				if(tst!=q) cout<<' ';
				continue;
			}
		}
		b+=a[l];
		bool ed=0;
		while(l>=1&&r<=n&&rm>=0){
			//cout<<rm<<endl;
			if(a[r+1]>b&&a[l-1]>b){
				cout<<b;
				if(tst!=q) cout<<' ';
				ed=1;
				break;
			}
			if(dir==1){
				if(b-sl[r]>=mxr[r]) break;
				if(a[r+1]>b){
					dir=-1;
					rm-=x[r+1]-x[r];
					rm-=x[r+1]-x[l];
				}
				else{
					rm-=x[r+1]-x[r];
					if(rm>=0) b+=a[r+1];
					r++;
				}
			}
			else{
				if(b-sr[l]>=mxl[l]) break;
				if(a[l-1]>b){
					dir=1;
					rm-=x[l]-x[l-1];
					rm-=x[r]-x[l-1];
				}
				else{
					rm-=x[l]-x[l-1];
					if(rm>=0) b+=a[l-1];
					l--;
				}
			}
		}
		if(ed) continue;
		//cout<<b<<endl;
		if(dir==1){
			Rep(i,m,0){
				if(r+(1<<i)>n) continue;
				if(x[r+(1<<i)]-x[r]<=rm){
					rm-=x[r+(1<<i)]-x[r];
					b+=sl[r+(1<<i)]-sl[r];
					r+=(1<<i);
				}
			}
		}
		else{
			Rep(i,m,0){
				if(l-(1<<i)<1) continue;
				if(x[l]-x[l-(1<<i)]<=rm){
					rm-=x[l]-x[l-(1<<i)];
					b+=sl[l-1]-sl[l-(1<<i)-1];
					l-=(1<<i);
				}
			}
		}
		cout<<b; 
		if(tst!=q) cout<<' ';
	}
	cout<<'\n';
}
void solve_C(){
	cin>>n>>q;
	m=log2(n);
	a[0]=INF;
	a[n+1]=INF;
	rep(i,1,n){
		cin>>a[i];
		sl[i]=sl[i-1]+a[i];
	}
	x[0]=-INF;
	x[n+1]=INF; 
	rep(i,1,n){
		cin>>x[i];
	}
	sr[n+1]=0;
	Rep(i,n,1){
		sr[i]=sr[i+1]+a[i];
	}
	mxl[0]=mxr[n+1]=-INF;
	rep(i,1,n){
		mxl[i]=max(mxl[i-1],a[i]-sr[i]);
	}
	Rep(i,n,1){
		mxr[i]=max(mxr[i+1],a[i]-sl[i]);
	}
	rep(tst,1,q){
		int b,y,rm;
		cin>>b>>y>>rm;
		int l=0,r=n;
		while(l<r){
			int mid=(l+r+1)>>1;
//			if(tst==5&&mid==1){
//				cout<<mxr[mid]<<" "<<b<<" "<<x[mid]<<" "<<rm<<" "<<y<<endl;
//			}	
			if(mxr[mid]<=b&&rm>=x[mid]-y){
				l=mid;
			}
			else r=mid-1;
		}
		cout<<b+sl[l]<<' ';
	}
	cout<<'\n';
}				
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--) solve_C();
		return 0;
	}	
	while(t--) solve();
	return 0;
}


