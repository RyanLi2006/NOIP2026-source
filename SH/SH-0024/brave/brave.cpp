#include<bits/stdc++.h> 
using namespace std;
template<typename TN> inline TN read(){
	TN rst=0;bool mns=0;
	char ch=getchar();
	while(ch!='-'&&!isdigit(ch))ch=getchar();
	if(ch=='-')mns=1,ch=getchar();
	while(isdigit(ch))rst=(rst*10)+(ch^48),ch=getchar();
	return mns?-rst:rst;
}
int n,q,lg2[500005],a[500005],x[500005];
long long s[500005];
struct ST{
	long long st[20][500005];
	inline void init(){
		for(int o=0;(2<<o)<=n;++o)
			for(int i=1;i+(2<<o)-1<=n;++i)
				st[o+1][i]=max(st[o][i],st[o][i+(1<<o)]);
	}
	inline long long rmq(int l,int r){
		int o=lg2[r-l+1];
		return max(st[o][l],st[o][r-(1<<o)+1]);
	}
}dL,dR;
//int TC=0;
inline void main_solve(){
//	++TC;
	n=read<int>();
	q=read<int>();
	for(int i=1;i<=n;++i){
		a[i]=read<int>();
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;++i){
		x[i]=read<int>();
		dL.st[0][i]=a[i]-s[n]+s[i];
		dR.st[0][i]=a[i]-s[i-1];
	}
/*	if(TC==422){
		cerr<<n<<' '<<q<<'\n';
		for(int i=1;i<=n;++i)cerr<<a[i]<<' ';cerr<<'\n';
		for(int i=1;i<=n;++i)cerr<<x[i]<<' ';cerr<<'\n';
	}*/
	dL.init();
	dR.init();
	while(q--){
		long long b=read<int>(),p=read<int>(),t=read<long long>();
//		if(TC==422)cerr<<b<<' '<<p<<' '<<t<<'\n';
		long long pL=upper_bound(x+1,x+n+1,p)-x,pR=pL-1,cr=p;
		bool flg=0;
		while(1)
			if(cr<=p){
				int l=pR+1,r=n,rst=n+1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b-s[pR]>=dR.rmq(pR+1,mid))l=mid+1;
					else rst=mid,r=mid-1;
				}//cerr<<"p1 "<<l<<' '<<r<<' '<<rst<<'\n';
				if(rst>n){
					int goR;
					if(t>=x[n]-cr)goR=n;
					else goR=upper_bound(x+1,x+n+1,cr+t)-x-1;
					if(goR>pR)b+=s[goR]-s[pR];
					break;
				}
				long long dst=x[rst]-cr;
				if(dst>t){
					int goR=upper_bound(x+1,x+n+1,cr+t)-x-1;
					if(goR>pR)b+=s[goR]-s[pR];
					//cerr<<"p6 "<<'\n';
					break;
				}//cerr<<"p2 "<<pR<<'\n';
				if(rst==pR+1){
					if(flg)break;
					flg=1;
				}else flg=0;
				t-=dst;
				cr=x[rst];
				b+=s[rst-1]-s[pR];//pR+1~rst-1
			//	cerr<<"p3 "<<b<<' '<<rst-1<<' '<<pR<<'\n';
				pR=rst-1;
			}else{
				int l=1,r=pL-1,rst=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b-s[n]+s[pL-1]>=dL.rmq(mid,pL-1))r=mid-1;
					else rst=mid,l=mid+1;
				}
				//cerr<<"p4 "<<l<<' '<<r<<' '<<rst<<'\n';
				if(!rst){
					int goL;
					if(t>=cr-x[1])goL=1;
					else goL=lower_bound(x+1,x+n+1,cr-t)-x;
					if(goL<pL)b+=s[pL-1]-s[goL-1];
					break;
				}
				long long dst=cr-x[rst];
				if(dst>t){
					int goL=lower_bound(x+1,x+n+1,cr-t)-x;
				//	cerr<<"p5 "<<goL<<'\n';
					if(goL<pL)b+=s[pL-1]-s[goL-1];
					break;
				}
				if(rst==pL-1){
					if(flg)break;
					flg=1;
				}else flg=0;
				t-=dst;
				cr=x[rst];
				b+=s[pL-1]-s[rst];//rst+1~pL-1
				pL=rst+1;
			}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(),cout.tie();
	lg2[0]=-1;
	for(int i=1;i<=500000;++i)lg2[i]=lg2[i>>1]+1;
	read<int>();
	int nTestCase=read<int>();
	while(nTestCase--)main_solve();
	return 0;
}
