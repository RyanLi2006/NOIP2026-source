#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
const int N=5e5+5;
ll n,q,b,y,r,cur,a[N],x[N],s[N];
bool flag=1,vis[N];
//是否被击败
void left(int z) {
	if(!flag) return ;
	int l=z-1,ri=1;
	int p=z-1;
	if(vis[1]) {
		flag=0;
		return ;
	}
	while(l<=ri) {
		int mid=l+ri>>1;
		if(vis[mid]) {
			ri=mid-1;
		} else p=mid,l=mid+1;
	}
	if(b<a[p]) {
		flag=0;
		return ;
	}
	//cout<<p<<'\n';
	for(int i=p;i>=1;i--) {
		ll ned=x[z]-x[i];
		if(a[i]>b)
			break;
		if(ned<=r) {
			//cout<<' '<<i;
			z=i;
			r-=ned;
			if(a[i]<=b) {
				vis[i]=1;
				b+=a[i];
			} else {
				break;
			}
		} else {
			flag=0;
			r=0;
			break;
		}
	}
	if(vis[1]) {
		flag=0;
		return ;
	}
	cur=z;
}
void right(int z) {
	if(!flag) return ;
	int l=z+1,ri=n;
	int p=z+1;
	if(vis[n]) {
		flag=0;
		return ;
	}
	while(l<=ri) {
		int mid=l+ri>>1;
		if(vis[mid]) {
			l=mid+1;
		} else p=mid,ri=mid-1;
	}
	///cout<<p<<'\n';
	if(a[p]>b) {
		flag=0;
		return ;
	}
	for(int i=p;i<=n;i++) {
		ll ned=x[i]-x[z];
		if(ned<=r) {
			//cout<<' '<<i;
			z=i;
			r-=ned;
			if(a[i]<=b) {
				vis[i]=1;
				b+=a[i];
			} else {
				break;
			}
		} else {
			flag=0;
			r=0;
			break;
		}
	}
	if(vis[n]) {
		flag=0;
		return ;
	}
	cur=z;
}
void play() {
	if(y>x[n]) {
		//cout<<" final: ";
		cout<<b<<' ';
		return ;
	}
	int pos=upper_bound(x+1,x+1+n,y)-x;
	cur=pos;
	if(x[pos]-y>r) {
		//cout<<" final: ";
		cout<<b<<' ';
		return ;
	}
	bool f=1;
	if(b>=a[pos]) {
		b+=a[pos];
		r-=(x[pos]-y);
		vis[pos]=1;
		for(int i=pos+1;i<=n;i++) {
			ll ned=x[i]-x[cur];
			if(ned<=r) {
				//cout<<' '<<i;
				cur=i;
				r-=ned;
				if(a[i]<=b) {
					vis[i]=1;
					b+=a[i];
				} else {
					break;
				}
			} else {
				flag=0;
				r=0;
				break;
			}
		}
	} else {
		r-=(x[pos]-y);
	}
	if(vis[n]) {
		cout<<b<<' ';
		return ;
	}
	//vis[pos]=1;
	//cout<<"("<<r<<','<<f<<")";
	//cout<<"path: "<<pos;
	while(r>0) {
		left(cur);
		if(!flag) {
			//cout<<" final: ";
			cout<<b<<' ';
			return ;
		}
		right(cur);
		if(!flag) {
			//cout<<" final: ";
			cout<<b<<' ';
			return ;
		}
	}
	//cout<<" final: ";
	cout<<b<<' ';
}
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) {
    	cin>>a[i];
    	vis[i]=0;
    	//s[i]+=s[i-1];
	}
    for(int i=1;i<=n;i++)
    	cin>>x[i];
    while(q--) {
    	cin>>b>>y>>r;
    	flag=1;
    	//攻击力 坐标，时长
    	play();
    	for(int i=1;i<=n;i++)
    		vis[i]=0;
	}
	cout<<'\n';
}
int main() {
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
