#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+10;
long long a[maxn],x[maxn],ans=0;
long long n,q,b,r,y;
bool op1=0,op2=0;
void fec(long long y,bool l,long long t,long long p) { //1代表正，0代表反
	if(y<=x[1]&&l==0||y>=x[n]&&l==1||t<=0||op1&&op2) {
		ans=max(ans,p);
		return;
	}
	if(l==true) {
		int d=upper_bound(x+1,x+1+n,y)-x;
		if(t>=x[d]-y) {
			if(p>=a[d]) {
				fec(x[d],true,t-(x[d]-y),p+a[d]);
				a[d]=0;
				op1=0;
			} else {
				op1=1;
				fec(x[d],false,t-(x[d]-y),p);
			}
		} else {
			fec(x[d],true,0,p);
		}
	} else {
		int d=lower_bound(x+1,x+1+n,y)-x-1;
		if(t>=y-x[d]) {
			if(p>=a[d]) {
				fec(x[d],false,t-(y-x[d]),p+a[d]);
				a[d]=0;
				op2=0;
			} else {
				fec(x[d],true,t-(y-x[d]),p);
				op2=1;
			}
		} else {
			fec(x[d],false,0,p);
		}
	}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		ans=0;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>a[i];
		for(int i=1; i<=n; i++)cin>>x[i];
		for(int j=1; j<=q; j++) {
			ans=0;
			cin>>b>>y>>r;
			fec(y,1,0,b);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
