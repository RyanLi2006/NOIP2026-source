#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c,t;
int n,q,x[200011];
ll a[200011],s[200011],ma[200011];
//ll mal[2011][2011],mar[2011][2011];

//int findr(int l,int r,int v){
//	int L=l-1,R=r;
//	while(L+1<R){
//		int mid=(L+R)/2;
//		if(mal[l][mid]>v) R=mid;
//		else L=mid;
//	}
//	return R;
//}
//
//int findl(int l,int r,int v){
//	int L=l,R=r+1;
//	while(L+1<R){
//		int mid=(L+R)/2;
//		if(mar[mid][r]>v) L=mid;
//		else R=mid;
//	}
//	return L;
//}
//
//ll calc(int b,int y,ll R){
//	ll res=b;
//	int l=1,r=n;
//	bool fx=0;
//	for(int i=1;i<=n;i++){
//		if(x[i]<y) l=i;
//		if(x[i]>y){
//			r=i;
//			break;
//		}
//	}
//	while(1){
//		int nl=l,nr=r;
//		if(!fx){
//			nr=findr(r,n+1,res);
			//此处漏掉inf个特判
//			if(nr==n+1){
//				res+=s[n]-s[r-1];
//				return res;
//			}
//			if(x[nr]-x[r]+1>R){
//				for(int i=r;i<=nr;i++)
//					if(x[i]-x[r]+1>R){
//						res+=s[i-1]-s[r-1];
//						break;
//					}
//				return res;
//			}
//			res+=s[nr-1]-s[r-1];
//			fx=1;
//			R-=x[nr]-x[r]+1;
//		}else{
			//不想打了，打个特殊性质赶紧跑路吧 
//		}
//	}
//}

int find(ll v){
	int L=0,R=n+1;
	while(L+1<R){
		int mid=(L+R)/2;
		if(x[mid]<=v) L=mid;
		else R=mid;
	}
	return L;
}

void solve(){
	cin >> n >> q;
	for(int i=1;i<=n;i++){ 
		cin >> a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		cin >> x[i];
	ma[0]=-1e18;
	for(int i=1;i<=n;i++)
		ma[i]=max(ma[i-1],a[i]-s[i-1]);
	if(15<=c&&c<=17){
		//原来是没有输入x 
		while(q>0){
			q--;
			int b=0;
			ll r=0,y=0;
			cin >> b >> y >> r;
			int L=0,R=find(y+r)+1;
//			cout << L << ' ' << R << ' '; 
			while(L+1<R){
				int mid=(L+R)/2;
				if(ma[mid]<=b) L=mid;
				else R=mid;
			}
			if(ma[L]>b) cout << b << ' ';
			else cout << b+s[L] << ' ';
//			cout << q << '\n';
		}
		cout << '\n';
		return;//咋还有神秘越界 
	}else{
//		for(int i=1;i<=n+1;i++){
//			mal[i][i-1]=-1e18;
//			for(int j=i;j<=n+1;j++)
//				mal[i][j]=max(mal[i][j-1],a[j]-(s[j-1]-s[i-1]));
//		}
//		for(int i=n;i>=0;i--){
//			mar[i+1][i]=-1e18;
//			for(int j=i;j>=0;i--)
//				mar[j][i]=max(mar[j+1][i],a[j]-(s[i]-s[j]));
//		}
//		for(int i=1;i<=n;i++)
//			cin >> x[i];
//		x[0]=-1000000001;
//		x[n+1]=1000000001;
//		a[0]=1e18;
//		a[n+1]=1e18;
//		while(q--){
//			ll b,y;
//			ll r;
//			cin >> b >> y >> r;
//			cout << calc(b,y,r) << ' ';
//		}
//		cout <<'\n';
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
