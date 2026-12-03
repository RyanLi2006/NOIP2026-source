#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=2e5+10;

int n,q;
int a[N],x[N];
int B[N],Y[N],R[N];

void worka() {
	for(int i=1;i<=q;i++) {
		int b=B[i],y=Y[i],tim=R[i];
		int pos=lower_bound(x,x+n+2,y)-x;
		int l=pos-1,r=pos;
		int cnt=0;
		while(tim>=0 && l>=0 && r<=n+1) {
			int res=0;
			++cnt;
			if(b<a[r] && b<a[l]) break;
			if(cnt&1) {
				tim-=x[r]-y;
				y=x[r];
				while(res+b>=a[r] && tim>=0) {
					res+=a[r];
					r++;
					tim-=x[r]-y;
					y=x[r];
				}
			} else {
				tim-=y-x[l];
				y=x[l];
				while(res+b>=a[l] && tim>=0) {
					res+=a[l];
					l--;
					tim-=y-x[l];
					y=x[l];
				}
			}
			
			b+=res;
		}
		cout<<b<<" ";
	}
}

int s[N];

void workb() {
	int mx=0;
	for(int i=1;i<=n;i++) {
		mx=max(mx,a[i]);
		s[i]=s[i-1]+a[i];
	}
		
	for(int i=1;i<=q;i++) {
		int b=B[i],y=Y[i],tim=R[i];
		int pos=lower_bound(x,x+n+2,y)-x;
		int l=pos-1,r=pos;
		int cnt=0,flag=true;
		while(tim>=0 && l>=0 && r<=n+1 && flag) {
			int res=0;
			++cnt;
			if(b<a[r] && b<a[l]) break;
			if(cnt&1) {
				tim-=x[r]-y;
				y=x[r];
				while(res+b>=a[r] && tim>=0) {
					res+=a[r];
					r++;
					tim-=x[r]-y;
					y=x[r];
					if(b+res>mx) {
						flag=false;
						break;
					}
				}
			} else {
				tim-=y-x[l];
				y=x[l];
				while(res+b>=a[l] && tim>=0) {
					res+=a[l];
					l--;
					tim-=y-x[l];
					y=x[l];
					if(b+res>mx) {
						flag=false;
						break;
					}
				}
			}
			b+=res;
		}
		if(cnt&1 && tim>=0) {
			int postion=upper_bound(x+0,x+n+2,y+tim)-x;
			b+=s[postion-1]-s[r-1];
		} else if(tim>=0){
			int postion=lower_bound(x+0,x+n+2,y-tim)-x;
			b+=s[l]-s[postion-1];
		}
		cout<<b<<" ";
	}
}
int lim[N],val[N];
void workc() {
	for(int i=1;i<=n;i++) {
		s[i]=s[i-1]+a[i];
		val[i]=val[i-1];
		if(val[i]<a[i]) {
			lim[i]=lim[i-1]+a[i]-val[i];	
			val[i]=a[i]+a[i];
		} else {
			val[i]+=a[i];
			lim[i]=lim[i-1];
		}
	}
	lim[n+1]=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=q;i++) {
		int b=B[i],y=Y[i],tim=R[i];
		int pos=upper_bound(lim+1,lim+n+2,b)-lim;
		cout<<b-lim[pos-1]+val[pos-1]<<" ";
	}
}

void solve() {
	cin>>n>>q;
	bool flagB=true,flagC=true;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		if(a[i]>30) flagB=false;
	}
	for(int i=1;i<=n;i++) {
		cin>>x[i];
	}
	x[0]=-0x3f3f3f3f3f3f3f3f;
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	
	for(int i=1;i<=q;i++) {
		cin>>B[i]>>Y[i]>>R[i];
		if(Y[i]>x[1]) flagC=false;
	}
	if(n<=2000 && q<=2000) worka();
	else if(flagB) workb(); 
	else if(flagC) workc();
	else worka();
	cout<<"\n";
//	cout<<ccnt<<"\n";
//	cout<<n<<" "<<q<<"\n";
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		solve();
	}
	return 0;
} 
