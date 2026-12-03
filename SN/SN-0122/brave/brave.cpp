#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int cntt;
int id,T;
int now,loc,t;
int a[400005],b[400005],check[400005],sum[400005];
struct node {
	long long x,y;
} aa[400005];
int getnear1(int x) {
	int l=1,r=n;
	while(l<=r) {
		int mid=l+r>>1;
		if(a[mid]>=x) {
			r=mid-1;
		} else {
			l=mid+1;
		}
	}
	return l;
}
int getnear2(int x) {
	int l=1,r=n;
	while(l<=r) {
		int mid=l+r>>1;
		if(a[mid]<=x) {
			l=mid+1;
		} else {
			r=mid-1;
		}
	}
	return r;
}
void doit() {
	int dir=1;
//	long long ans=now;
	while(t>=0) {
		int x;
		if(dir==1&&loc>=a[n]) break;
		if(dir==-1&&loc<=a[1]) break;

		if(dir==1) {
			x=getnear1(loc);
		}
		if(dir==-1) {
			x=getnear2(loc);
		}

		while(check[x]==0) {
			x+=dir;
		}
//		cout<<x<<endl;
//		if(x==0&&x==n+1) break;
//		cout<<dir<<" "<<t<<" "<<now<<" "<<loc<<" "<<a[x]<<" "<<b[x]<<endl;
		if(t<abs(a[x]-loc)) break;
		t-=abs(a[x]-loc);
		loc=a[x];
		if(now>=b[x]) {
			now+=b[x];
			check[x]=0;

			t--;
			loc+=dir;
		} else {
			if(dir==1) dir=-1;
			else dir=1;
			loc+=dir;
			t--;
		}
	}
	cout<<now;
}
void solve() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) {
		cin>>b[i];
	}
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
//	int x,loc,t;
//	if(cntt==2){
//		cout<<n<<" "<<q<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<b[i]<<" ";
//		}
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//	}

	int cnttt=0;
	while(q--) {
//		cnttt++;
		memset(check,1,sizeof(check));
		cin>>now>>loc>>t;
		doit();
		if(q!=0) cout<<" ";
//		if(cnttt==19){
//			cout<<now<<" "<<loc<<" "<<t<<endl;
//		}
	}
	cout<<endl;
}
bool cmp(node x,node y) {
	if(x.y==y.y) {
		return x.x<y.x;
	} else {
		return x.y>y.y;
	}
}
void doit2(int p) {
	if(p==1) {
//		cout<<"i "<<now<<" "<<loc<<" "<<t<<" "<<p<<endl;
		int l=1,r=n,o=0;
		while(l<=r) {
			int mid=l+r>>1;
			if(t>=abs(loc-a[mid])) {
				o=mid;
				l=mid+1;
			} else {
				r=mid-1;
			}
		}
		now+=sum[o];
//		cout<<now<<endl;
	} else {
		if(t>=abs(loc-a[aa[p].x])) {
			now+=sum[aa[p].x];
//			cout<<"o "<<now<<" "<<loc<<" "<<t<<" "<<p<<endl;
		} else {
//			cout<<"p "<<now<<" "<<loc<<" "<<t<<" "<<p<<endl;
			int l=1,r=aa[p].x,o=0;
//			cout<<p<<endl;
			while(l<=r) {
				int mid=l+r>>1;
				if(t>=abs(loc-a[mid])) {
					o=mid;
					l=mid+1;
				} else {
					r=mid-1;
				}
			}
//			cout<<o<<" "<<a[o]<<" "<<b[o]<<endl;
			if(b[o]<=now)	now+=sum[o];
//			cout<<o<<" "<<p<<endl;
		}
		
	}
	cout<<now;
}
void solve2() {
	cin>>n>>q;
//	if(cntt==2) cout<<n<<" "<<q<<endl;
	for(int i=1; i<=n; i++) {
		cin>>b[i];
//		aa.y=b[i];
	}
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		aa[i].x=i;
	}
	int cnt=b[1];
	aa[1].y=b[1];
	sum[1]=b[1];
	for(int i=2; i<=n; i++) {
		sum[i]=sum[i-1]+b[i];
		aa[i].y=b[i]-cnt;
		cnt+=b[i];
	}
	sort(aa+1,aa+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<aa[i].x<<" "<<aa[i].y<<endl;
//	}
	while(q--) {
		cntt++;
		cin>>now>>loc>>t;
//		if(cntt==4) cout<<now<<" "<<loc<<" "<<t<<endl;
		int l=1,r=n,o=0;
		while(l<=r) {
			int mid=l+r>>1;
			if(now>=aa[mid].y) {
				o=mid;
				r=mid-1;
			} else {
				l=mid+1;
			}
		}
//		cout<<r+1<<endl;
//		cout<<o<<endl;
		doit2(o);
		if(q!=0) cout<<" ";
	}
	cout<<endl;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>id>>T;
	if(id>=15&&id<=17) {

		while(T--) {
//			cntt++;
//			cout<<"Yes"<<endl;
			solve2();
		}
	} else {
		while(T--) {
//			cntt++;
			solve();
		}
	}


	return 0;
}
/*
100 1
1 999999967 999999924 999999253 999999229 999999180 999999172 999999399 999999149 999999832 999999877 999999234 999999680 999999667 999999342 999999708 999999790 999999978 999999280 999999577 999999039 999999862 999999463 999999015 999999633 999999738 999999554 999999176 999999578 999999332 999999220 999999683 999999174 999999507 999999870 999999561 999999390 999999499 999999970 999999249 999999694 999999214 999999087 999999617 999999344 999999210 999999222 999999717 999999191 999999033 999999276 999999441 999999491 999999075 999999077 999999414 999999503 999999052 999999704 999999402 999999133 999999786 999999159 999999549 999999368 999999569 999999307 999999578 999999869 999999758 999999491 999999206 999999008 999999805 999999022 999999449 999999879 999999911 999999274 999999145 999999318 999999411 999999787 999999534 999999859 999999151 999999896 999999786 999999939 999999126 999999764 999999765 999999973 999999230 999999015 999999544 999999717 999999448 999999525 1000000000
-400 -393 -391 -383 -377 -372 -370 -364 -359 -354 -346 -339 -337 -329 -325 -320 -315 -312 -310 -308 -302 -296 -288 -281 -274 -271 -267 -260 -258 -255 -247 -243 -240 -237 -231 -224 -218 -214 -208 -204 -200 -194 -190 -185 -180 -178 -170 -165 -159 -151 -146 -143 -138 -134 -126 -120 -116 -112 -107 -101 -98 -90 -84 -78 -70 -65 -62 -55 -51 -45 -43 -40 -35 -32 -25 -22 -17 -15 -8 -5 -2 6 14 20 26 32 35 41 48 54 56 63 66 70 72 74 78 81 86 93
999999229 -149 1000

15 1
5 1
1 6 13 10 12
1 3 5 7 9
4 0 10
*/
