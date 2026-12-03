#include<bits/stdc++.h>
#define int long long
#define pir pair<int,int>
using namespace std;
typedef long long ll;
const int N=5e5+5;

inline ll read()
{
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}

int n,q,a[N],pos[N],sum[N],c[N];

namespace sub2 {
	vector<int> tmp,id;
	void init() {
		tmp.clear(),id.clear();
		for(int i=1;i<=n;i++) c[i]=a[i]-sum[i-1];
		for(int i=1;i<=n;i++) {
			if(!tmp.size()) {
				tmp.push_back(c[i]),id.push_back(i);
				continue;
			}
			
			if(c[i]>=tmp.back()) {
				tmp.push_back(c[i]),id.push_back(i);
			}
		}
		tmp.push_back(1e18),id.push_back(n+1);
	}
	
	void solve(int b,int y,int r) {
		int now=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
		
		int ans=upper_bound(tmp.begin(),tmp.end(),b)-tmp.begin();
		ans=id[ans];
		ans--;
		ans=min(ans,now);
		printf("%lld",b+sum[ans]);
	}
}

void work() {
	n=read(),q=read();
	int ma=0;
	for(int i=1;i<=n;i++) a[i]=read(),ma=max(ma,a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) pos[i]=read();
	
	sub2::init();
	for(int we=1;we<=q;we++) {
		int b=read(),y=read(),r=read();
		int id=upper_bound(pos+1,pos+n+1,y)-pos;
		
		if(y<pos[1]) {
			sub2::solve(b,y,r);
			if(we!=q) printf(" ");
			continue;
		}
		int ql=id-1,qr=id,flag=1,cnt=0;// flag 表示这人哪个方向 
		while(1) {
			if(cnt>2) break;
			if(b>=ma) {
				if(flag) {
					int id=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
					b+=sum[id]-sum[qr-1];	
				}
				else {
					int id=lower_bound(pos+1,pos+n+1,y-r)-pos;
					b+=sum[ql]-sum[id-1];
				}
				break;
			}
			
			if(flag) {
				if(qr>n) break;
				if(pos[qr]-y>r) break;
				r-=pos[qr]-y;
				y=pos[qr];
				if(a[qr]<=b) {
					b+=a[qr],qr++,cnt=0;
				}
				else flag^=1,cnt++; 
			}
			else {
				if(ql<1) break;
				if(y-pos[ql]>r) break;
				r-=y-pos[ql];
				y=pos[ql];
				if(a[ql]<=b) {
					b+=a[ql],ql--,cnt=0;
				}
				else flag^=1,cnt++;
			}
		}
		printf("%lld",b);
		if(we!=q) printf(" ");
	}
	puts("");
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
			
	int c=read(),t=read();
	while(t--) work();
	return 0;
}
// big#Surprise@26
