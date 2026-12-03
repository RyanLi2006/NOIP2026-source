#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int n,q;
int a[maxn],sum[maxn];
int lmx[maxn],rmx[maxn];
stack<int> stk;
int x[maxn];
inline int read(){
	int xf=0,xc=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			xc=0;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		xf=(xf<<3)+(xf<<1)+(ch-'0');
		ch=getchar();
	}
	if(xc){
		return xf;
	}
	return -xf;
}
int fnd(int fx){
	if(fx<x[1]){
		return 0;
	}
	int ls=1,rs=n;
	while(ls<rs){
		int mid=(ls+rs+1)/2;
		if(fx<x[mid]){
			rs=mid-1;
		}else{
			ls=mid;
		}
	}
	return ls;
}
int fnd2(int fx){
	int rew=fnd(fx);
	if(!rew){
		return 1;
	}
	if(fx==x[rew]){
		return rew;
	}
	return rew+1;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	while(!stk.empty()){
		stk.pop();
	}
	lmx[1]=1;
	stk.push(1);
	for(int i=2;i<=n;i++){
		lmx[i]=i;
		while(!stk.empty()&&a[stk.top()]<=a[i]*2){
			lmx[i]=min(lmx[i],lmx[stk.top()]);
			stk.pop();
		}
		stk.push(i);
	}
	while(!stk.empty()){
		stk.pop();
	}
	rmx[n]=n;
	stk.push(n);
	for(int i=n-1;i;i--){
		rmx[i]=i;
		while(!stk.empty()&&a[stk.top()]<=a[i]*2){
			rmx[i]=max(rmx[i],rmx[stk.top()]);
			stk.pop();
		}
		stk.push(i);
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	while(q--){
		int b,y,r;
		b=read(),y=read(),r=read();
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		int lp=fnd(y);
		int rp=lp+1;
		bool opt=1;
		while(b>=a[lp]||b>=a[rp]){
			if(opt&&x[rp]-y>r||!opt&&y-x[lp]>r){
				break;
			}
			if(opt){
				if(x[rp]-y>r){
					break;
				}
				r-=x[rp]-y;
				y=x[rp];
				while(b>=a[rp]&&r>=0){
					int tmp=min(rmx[rp],fnd(y+r));
					if(tmp==n){
						r=-1,b+=sum[n]-sum[rp-1],y=x[n];
						break;
					}
					b+=sum[tmp]-sum[rp-1],y=min(x[tmp+1],y+r),r-=min(r+1,x[tmp+1]-x[rp]);
					rp=tmp+1;
				}
				opt=0;
			}else{
				if(y-x[lp]>r){
					break;
				}
				r-=y-x[lp];
				y=x[lp];
				if(b<a[lp]){
					continue;
				}
				while(b>=a[lp]&&r>=0){
					int tmp=max(lmx[lp],fnd2(y-r));
					if(tmp==1){
						r=-1,b+=sum[lp],y=x[1];
						break;
					}
					b+=sum[lp]-sum[tmp-1],y=max(x[tmp-1],y-r),r-=min(r+1,x[lp]-x[tmp-1]);
					lp=tmp-1;
				}
				opt=1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}
