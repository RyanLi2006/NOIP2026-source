#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch==45)zt = 1;ch = getchar();}while(ch>=45&&ch<=57){x = (x<<3)+(x<<1)+(ch^48);ch = getchar();}return zt?-x:x;}
const int N = 5e5 + 10;
int n,m,C,sum[N],ll[N],rr[N],lnxt[N],rnxt[N],a[N],b[N];
inline int get(const int&l,const int&r){return sum[r]-sum[l-1];}
void CX(const int&qid){
	n = read();m = read();
	for(int i=1;i<=n;i++){
		a[i] = read();
		sum[i] = sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)b[i] = read();
	// if(qid==130){
	// 	cout<<n<<' '<<m<<'\n';
	// 	for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
	// 	for(int i=1;i<=n;i++)cout<<b[i]<<' ';cout<<'\n';
	// }
	stack<int>q;
	for(int i=n;i;i--){
		while(!q.empty()&&a[q.top()]<=a[i])q.pop();
		rr[i] = rnxt[i] = q.size()?q.top():0;q.push(i);
		while(rnxt[i]&&get(i,rnxt[i]-1)>=a[rnxt[i]])
			rnxt[i] = rnxt[rnxt[i]];
	}
	while(!q.empty())q.pop();
	for(int i=1;i<=n;i++){
		while(!q.empty()&&a[q.top()]<=a[i])q.pop();
		ll[i] = lnxt[i] = q.size()?q.top():0;q.push(i);
		while(lnxt[i]&&get(lnxt[i]+1,i)>=a[lnxt[i]])
			lnxt[i] = lnxt[lnxt[i]];
	}
	// for(int i=1;i<=n;i++)cout<<rnxt[i]<<' ';cout<<'\n';
	// for(int i=1;i<=n;i++)cout<<lnxt[i]<<' ';cout<<'\n';
	b[0] = -1e9-1;
	while(m--){
		int x = read(),y = read(),t = read();
		// if(qid==130)cout<<x<<' '<<y<<' '<<t<<'\n';
		int l = lower_bound(b+1,b+1+n,y)-b-1,r = l+1;
		if(r==n+1){cout<<x<<' ';continue;}
		if(b[r]-y>t){cout<<x<<' ';continue;}
		bool zt = 1,ztt = 0;t += y-b[l];
		int lst = l,llst = l,rlst = r;
		// cout<<l<<' '<<r<<' '<<t<<'\n';
		while(1){
			if(zt){
				bool zt2 = 1;
				while(r&&t>=b[r]-b[lst]&&get(l+1,r-1)+x>=a[r])
					zt2 = 0,t -= b[r]-b[lst],lst = rlst = r,r = rnxt[r];
				if(!r||(zt2&&ztt))break;
				if(get(l+1,r-1)+x<a[r]&&t>=b[r]-b[lst])
					t -= b[r]-b[lst],lst = r,rlst = r;
				else if(t<b[r]-b[lst]){lst = upper_bound(b+1,b+1+n,b[lst]+t)-b-1,t = 0;r = rlst = lst+1;break;}
			}
			else{
				bool zt2 = 1;
				while(l&&t>=b[lst]-b[l]&&get(l+1,r-1)+x>=a[l])
					zt2 = 0,t -= b[lst]-b[l],lst = llst = l,l = lnxt[l];
				if(!l||(zt2&&ztt))break;
				if(get(l+1,r-1)+x<a[l]&&t>=b[lst]-b[l])
					t -= b[lst]-b[l],lst = l,llst = l;
				else if(t<b[lst]-b[l]){lst = lower_bound(b+1,b+1+n,b[lst]-t)-b,t = 0;l = llst = lst-1;break;}
			}
			ztt = 1;zt ^= 1;
		}
		if(!r)r = n+1;
		// cout<<l<<' '<<r<<' '<<t<<' '<<lst<<' '<<zt<<'\n';
		// if(!t)r = lst+1,l = lst-1;
		if(zt==1&&r==n+1)r = upper_bound(b+1,b+1+n,b[lst]+t)-b,t = 0;
		if(!l&&zt==0)l = lower_bound(b+1,b+1+n,b[lst]-t)-b-1,t = 0;
		r = max(r,rlst);l = min(l,llst);
		// cout<<l<<' '<<r<<' '<<t<<' '<<lst<<'\n';
		cout<<get(l+1,r-1)+x<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C = read();int qqq = read();
	for(int qid=1;qid<=qqq;qid++)CX(qid);
	return 0;
}
/*
O(2nlog+q*log*log)

*/