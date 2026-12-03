#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int c,tim,n,q;
ll b,y,r,a[N],x[N],sum[N],pre[N];
void Sub1 () {
	cin>>n>>q;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for(int i=1;i<=n;i++) {
		cin>>x[i];
	}
	while(q--) {
		cin>>b>>y>>r;
		int num=upper_bound(x+1,x+n+1,y)-x;
		int lt=num-1,rt=num,op=1;
		ll nw=y;
		for(int i=1;i<=3*n;i++) {
			if(op==1) {
				if(rt>n) {
					break;
				}
				ll c=x[rt]-nw;
				if(r<c) {
					break;
				}
				r-=c;
				nw=x[rt];
				if(b>=a[rt]) {
					b+=a[rt];
					rt++;
				}else {
					op=2;
				}
			}else {
				if(lt<1) {
					break;
				}
				ll c=nw-x[lt];
				if(r<c) {
					break;
				}
				r-=c;
				nw=x[lt];
				if(b>=a[lt]) {
					b+=a[lt];
					lt--;
				}else {
					op=1;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void Sub2 () {
	cin>>n>>q;
	sum[0]=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) {
		cin>>x[i];
	}
	while(q--) {
		cin>>b>>y>>r;
		int num=upper_bound(x+1,x+n+1,y)-x;
		int lt=num-1,rt=num,op=1;
		ll nw=y;
		for(int i=1;i<=95;i++) {
			if(op==1) {
				if(rt>n) {
					break;
				}
				ll c=x[rt]-nw;
				if(r<c) {
					break;
				}
				r-=c;
				nw=x[rt];
				if(b>=a[rt]) {
					b+=a[rt];
					rt++;
					if(b>=30) {
						int idx=upper_bound(x+1,x+n+1,nw+r)-x-1;
						b+=sum[idx]-sum[rt-1];
						break;
					}
				}else {
					op=2;
				}
			}else {
				if(lt<1) {
					break;
				}
				ll c=nw-x[lt];
				if(r<c) {
					break;
				}
				r-=c;
				nw=x[lt];
				if(b>=a[lt]) {
					b+=a[lt];
					lt--;
					if(b>=30) {
						int idx=lower_bound(x+1,x+n+1,nw-r)-x;
						b+=sum[lt]-sum[idx-1];
						break;
					}
				}else {
					op=1;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void Sub3 () {
	cin>>n>>q;
	sum[0]=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		pre[i]=a[i]-sum[i-1];
	}
	pre[0]=-INF;
	for(int i=1;i<=n;i++) {
		pre[i]=max(pre[i],pre[i-1]);
	}
	for(int i=1;i<=n;i++) {
		cin>>x[i];
	}
	while(q--) {
		cin>>b>>y>>r;
		int numa=upper_bound(pre+1,pre+n+1,b)-pre-1;
		int numb=upper_bound(x+1,x+n+1,y+r)-x-1;
		int num=min(numa,numb);
		cout<<b+sum[num]<<" ";
	}
	cout<<"\n";
}
int main () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>tim;
	while(tim--) {
		if(c>=10&&c<=12) {
			Sub2();
		}else if(c>=15&&c<=17) {
			Sub3();
		}else {
			Sub1();
		}
	}
	return 0;
} 
