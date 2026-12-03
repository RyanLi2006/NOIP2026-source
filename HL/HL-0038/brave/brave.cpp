#include <cstring>
#include <iostream>
#include <algorithm>
using namespace std;
#define cat pair<int,int>
#define val second
#define pos first

const int N=2e3+10,M=5e5+10;

int pre[2][N][N],cpre[M];
long long sum[M];
cat a[M];

inline void get1(int n) {
	int u;long long sum;
	for (int i=1;i<=n;i++) {
		pre[1][i][i]=a[i].val;
		u=sum=a[i].val;
		for (int j=i+1;j<=n;j++) {
			if (sum+u<a[j].val) u=a[j].val-sum;
			sum+=a[j].val;
			pre[1][i][j]=u;
		}
	}
	for (int i=1;i<=n;i++) {
		pre[0][i][i]=a[i].val;
		u=sum=a[i].val;
		for (int j=i-1;j>=1;j--) {
			if (sum+u<a[j].val) u=a[j].val-sum;
			sum+=a[j].val;
			pre[0][i][j]=u;
		}
	}
}

inline void get2(int n) {
	int u;long long sum;
	cpre[1]=u=sum=a[1].val;
	for (int i=2;i<=n;i++) {
		if (sum+u<a[i].val) u=a[i].val-sum;
		sum+=a[i].val;
		cpre[i]=u;
	}
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) {
		int n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i].val,sum[i]=sum[i-1]+a[i].val;
		for (int i=1;i<=n;i++) cin>>a[i].pos;
		if (c>=15 && c<=17) {
			get2(n);
			int y;long long b,r;
			while(q--) {
				cin>>b>>y>>r;
				int pos=upper_bound(cpre+1,cpre+1+n,b)-cpre-1;
				int s=upper_bound(a+1,a+1+n,make_pair((int)y,0))-a;
				if (cpre[pos]) {
					int dt=a[pos].pos-y;
					if (r<dt) pos=upper_bound(a+1,a+1+n,make_pair(y+(int)r,0))-a;
					if (a[pos].pos>y+r) pos--;
				}
				cout << b+sum[pos]-sum[s-1] << ' ';
			}
		}
		if (c>=1 && c<=9) {
			get1(n);
			int y;long long b,r;
			while(q--) {
				cin>>b>>y>>r;
				int L=upper_bound(a+1,a+1+n,make_pair((int)y,0))-a,R=L;
				if (b<a[L].val) {
					cout << b << ' ';
					continue;
				} 
				b+=a[L].val;
				while(true) {
					int s=upper_bound(a+1,a+1+n,make_pair((int)y,0))-a;
					R=upper_bound(pre[1][s]+1,pre[1][s]+1+n,b)-pre[1][s]-1;
					bool is=1;
					if (pre[1][s][R]) {
						is=0;
						int dt=a[R].pos-y;
						if (r<dt) R=upper_bound(a+1,a+1+n,make_pair(y+(int)r,0))-a,r=0;
						else r-=dt;
						cout << R << '\n';
						if (a[R].pos>y+r) R--;
					}
					y=a[R].pos;
					b=sum[R]-sum[L-1];
					s=upper_bound(a+1,a+1+n,make_pair((int)y,0))-a;
					L=upper_bound(pre[0][s]+1,pre[0][s]+1+n,b)-pre[0][s]+1;
					if (pre[0][s][L]) {
						is=0;
						int dt=y-a[L].pos;
						if (r<dt) L=upper_bound(a+1,a+1+n,make_pair(y-(int)r,0))-a,r=0;
						else r-=dt;
						if (a[L].pos<y-r) L++;
					}
					y=a[L].pos;
					b=sum[R]-sum[L-1];
					if (r==0 || b==sum[n] || is==1) break;
				}
				cout << b << ' ';
			}
		}
		cout << '\n';
	}
	//good bye,OI
	return 0;
}
