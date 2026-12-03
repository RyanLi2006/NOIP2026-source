#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T;
int n,q;
int a[N],x[N];
namespace solve1{
int nxt[N],pre[N];
void del(int p){
	nxt[pre[p]]=nxt[p];
	pre[nxt[p]]=pre[p];
	nxt[p]=pre[p]=0;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		nxt[i]=i+1;pre[i]=i-1;
	}
	for(int i=1;i<=n;++i) cin>>x[i];
	while(q--){
		for(int i=1;i<=n;++i) nxt[i]=i+1,pre[i]=i-1;
		nxt[0]=1;pre[n+1]=n;
		int b,y,r;
		cin>>b>>y>>r;
		int p=upper_bound(x+1,x+1+n,y)-x;
		r-=x[p]-y;
		int d=1,f=1;
		while(p!=0&&p!=n+1&&r>=0){
			if(b>=a[p]){
				int lp=p;
				b+=a[p];
				if(d==1){
					r-=x[nxt[p]]-x[p];
					p=nxt[p];	
				}
				else{
					r-=x[p]-x[pre[p]];
					p=pre[p];
				}
				del(lp);
				f=1;
			}
			else{
				if(f==0) break;
				f=0;
				d^=1;
				if(d==1){
					r-=x[nxt[p]]-x[p];
					p=nxt[p];	
				}
				else{
					r-=x[p]-x[pre[p]];
					p=pre[p];
				}
			}
		}
		cout<<b;
		if(q!=0) cout<<' ';
	}
	cout<<endl;
}
};
namespace solve2{
int s[N];
int ned[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	a[n+1]=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;++i){
		ned[i]=max(ned[i-1],a[i]-s[i-1]);
	}
	ned[n+1]=0x3f3f3f3f3f3f3f3f;
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int nl=0,nr=n+1;
		while(nl+1<nr){
			int mid=(nl+nr)>>1;
			if(ned[mid]<=b&&x[mid]-y<=r) nl=mid;
			else nr=mid;
		}
		cout<<b+s[nl];
		if(q!=0) cout<<' ';
		else cout<<endl;
	}
}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c<=12){
		while(T--){
			solve1::solve();
		}
		return 0;
	}
	else if(c>=15&&c<=17){
		while(T--){
			solve2::solve();
		}
		return 0;
	} 
}

