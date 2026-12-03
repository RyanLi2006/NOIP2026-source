#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
#define ll long long
int cas;
int a[N],p[N];
ll s[N],w[N],sl[N],wl[N],mx[N][20],mxl[N][20];
ll get(int l,int r){
	int len=__lg(r-l+1);
	return max(mx[l][len],mx[r-(1<<len)+1][len]);
}
ll getl(int l,int r){
	int len=__lg(r-l+1);
	return max(mxl[l][len],mxl[r-(1<<len)+1][len]);
}
void solve(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],
		s[i]=s[i-1]+a[i],
		w[i]=a[i]-s[i-1];
	sl[n+1]=0;
	for(int i=n;i;i--)
		sl[i]=sl[i+1]+a[i],
		wl[i]=a[i]-sl[i+1];
	for(int j=1;j<20;j++)
		for(int i=1;i<=n;i++)mx[i][j]=mxl[i][j]=-2e9;
	for(int i=1;i<=n;i++)mx[i][0]=w[i],mxl[i][0]=wl[i];
	for(int j=1;j<20;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]),
			mxl[i][j]=max(mxl[i][j-1],mxl[i+(1<<j-1)][j-1]); 
	for(int i=1;i<=n;i++)cin>>p[i];
//	if(cas==181){
//		cerr<<n<<' '<<q<<'\n';
//		for(int i=1;i<=n;i++)cerr<<a[i]<<' ';cerr<<'\n';
//		for(int i=1;i<=n;i++)cerr<<p[i]<<' ';cerr<<'\n'; 
//		cerr<<"*";
//		for(int i=1;i<=n;i++)cerr<<w[i]<<' ';cerr<<'\n';
//	}
	while(q--){
		ll b,x,t,B;cin>>b>>x>>t,B=b;
//		if(cas==181)cerr<<b<<' '<<x<<' '<<t<<'\n';
		int r=lower_bound(p+1,p+1+n,x)-p,l=r-1,nxt=r,c=0;bool fl=0;
//		while(1<=nxt&&nxt<=n&&t){
//			if(abs(p[nxt]-x)>t)break;
//			t-=abs(p[nxt]-x),x=p[nxt];
//			if(a[nxt]<=b){
//				c=0,b+=a[nxt];
//				if(!fl)++r,nxt=r;else --l,nxt=l;
//			}else{
//				if(c)break;
//				nxt=(!fl?l:r),fl^=1,++c;
//			}
//		}
		while(t){
//			if(cas==181)cerr<<"#"<<x<<' '<<l<<' '<<r<<' '<<t<<'\n';
			if(!fl){
				if(r==n+1)break;
				int L=r,R=n,mid;
				while(L<=R)mid=L+R>>1,(get(r,mid)>B-s[l]?R=mid-1:L=mid+1);++R;
				nxt=R;
//				if(cas==72)cerr<<nxt<<' '<<B-s[l]<<'\n';
				if(nxt==r){
					if(c)break;++c;
					t-=p[r]-x,x=p[r];
					fl^=1;continue;
				}else c=0;
				if(nxt==n+1){
					int fnal=upper_bound(p+r,p+1+n,x+t)-p-1;
					b+=s[fnal]-s[r-1];x=p[fnal];break;
				}else{
					int fnal=upper_bound(p+r,p+nxt,x+t)-p-1;
					b+=s[fnal]-s[r-1],fl^=1,r=nxt,t-=p[nxt]-x,x=p[nxt];
					if(fnal!=nxt-1)break;
				}
			}else{
				if(!l)break;
				int L=1,R=l,mid;
				while(L<=R)mid=L+R>>1,(getl(mid,l)>B-sl[r]?L=mid+1:R=mid-1);--L;
				int nxt=L;
				if(nxt==l){
					if(c)break;++c;
					t-=x-p[l],x=p[l];
					fl^=1;continue;
				}else c=0;
				if(nxt==0){
					int L=1,R=l,mid;
					while(L<=R)mid=L+R>>1,(p[mid]<x-t?L=mid+1:R=mid-1); 
					b+=s[l]-s[L-1];x=p[L];break;
				}else{
					int L=nxt+1,R=l,mid;
					while(L<=R)mid=L+R>>1,(p[mid]<x-t?L=mid+1:R=mid-1); 
					b+=s[l]-s[L-1],fl^=1,l=nxt,t-=x-p[nxt],x=p[nxt];
					if(L!=nxt+1)break;
				}
			}
		}
//		if(cas==181)
//			cerr<<"*"<<x<<' '<<l<<' '<<r<<' '<<t<<'\n',
//			cerr<<b<<'\n';
		cout<<b;if(q)cout<<' ';
//		cout<<'\n';
	}
	//O(n^2)
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/
