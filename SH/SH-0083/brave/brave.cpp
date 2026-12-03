#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[500009],x[500009],b[500009],y[500009],r[500009],c[500009],mx[500009][25],pre[500009],suf[5000009],mxx[500009][25];
int lg[500009];
ll query(ll d,ll pos,ll t) {
	bool f=false;
	ll ret=d;
	int L=0x3f3f3f3f,R=0;
	int dir=1,id=1;
	int l=1,r=n,mid,ans=-1;
	while(l<=r) {
		mid=(l+r)/2;
		if(dir==1) {
			if(x[mid]>pos) {
				ans=mid;
				r=mid-1;
			}
			else {
				l=mid+1;
			}
		}
		else {
			if(x[mid]<pos) {
				ans=mid;
				l=mid+1;
			}
			else {
				r=mid-1;
			}
		}
	}
	if(ans==-1) {
		//cout<<L<<" "<<R<<"\n";
		return ret;
	}
	t=t-abs(x[ans]-pos);
	if(t<0) {
		//cout<<L<<" "<<R<<"\n";
		return ret;
	}
	pos=x[ans];
	id=ans;
	L=ans-1;
	R=ans;
	while(t>=0) {
		if(dir==1) {
			l=id;
			r=n;
			ans=-1;
			while(l<=r) {
				mid=(l+r)/2;
				int len=mid-id+1;
				if(x[mid]-pos<=t&&max(mx[id][lg[len]],mx[mid-(1<<lg[len])+1][lg[len]])+pre[id-1]<=ret) {
					ans=mid;
					l=mid+1;
				}
				else {
					r=mid-1;
				}
			}
			//cout<<id<<" "<<ans<<"\n";
			if(ans==n) {
				ret=ret+pre[n]-pre[id-1];
				//cout<<L<<" "<<R<<"\n";
				return ret;
			}
			if(ans==-1) {
				if(f) {
					//cout<<L<<" "<<R<<"\n";
					return ret;
				}
				f=true;
				t=t-(x[id]-x[L]);
				dir=-dir;
				pos=x[L];
				id=L;
				continue;
			}
			f=false;
			R=max(R,ans+1);
			L=min(L,id-1);
			t=t-(x[R]-x[id]+x[R]-x[L]);
			pos=x[L];
			ret+=pre[ans]-pre[id-1];
			id=L;
			dir=-dir;
		}
		else {
			l=1;
			r=id;
			ans=-1;
			while(l<=r) {
				mid=(l+r)/2;
				int len=id-mid+1;
				if(pos-x[mid]<=t&&max(mxx[mid][lg[len]],mxx[id-(1<<lg[len])+1][lg[len]])+suf[id+1]<=ret) {
					ans=mid;
					r=mid-1;
				}
				else {
					l=mid+1;
				}
			}
			//cout<<id<<" "<<ans<<"\n";
			if(ans==1) {
				ret=ret+pre[id];
				//cout<<L<<" "<<R<<"\n";
				return ret;
			}
			if(ans==-1) {
				if(f) {
					//cout<<L<<" "<<R<<"\n";
					return ret;
				}
				f=true;
				t=t-(a[R]-a[id]);
				pos=x[R];
				id=R;
				dir=-dir;
				continue;
			}
			f=false;
			R=max(R,id+1);
			L=min(L,ans-1);
			t=t-(x[id]-x[L]+x[R]-x[L]);
			ret+=pre[id]-pre[ans-1];
			pos=x[R];
			id=R;
			dir=-dir;
		}
	}
	return ret;
}
void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		mx[i][0]=a[i]-pre[i-1];
	}
	suf[n]=a[n];
	for(int i=n-1;i>=1;i--) {
		suf[i]=suf[i+1]+a[i];
	}
	suf[n+1]=0;
	for(int i=1;i<=n;i++) {
		mxx[i][0]=a[i]-suf[i+1];
	}
	for(int i=1;i<=19;i++) {
		for(int j=1;j+(1<<i)-1<=n;j++) {
			mx[j][i]=max(mx[j][i-1],mx[j+(1<<(i-1))][i-1]);
			mxx[j][i]=max(mxx[j][i-1],mxx[j+(1<<(i-1))][i-1]);
		}
		
	}
	for(int i=1;i<=n;i++) {
		cin>>x[i];
	}
	for(int i=1;i<=q;i++) {
		cin>>b[i]>>y[i]>>r[i];
		cout<<query(b[i],y[i],r[i])<<" ";
	}
	cout<<"\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[1]=0;
	for(int i=2;i<=500000;i++) {
		lg[i]=lg[i/2]+1;
	}
	int c,T;
	cin>>c>>T;
	while(T--) {
		solve();
	}
	return 0;
}
//11:22
