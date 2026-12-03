#include<bits/stdc++.h>
#define int long long
#define rep(i,x,y) for(int i=x;i<=y;++i)
#define dep(i,x,y) for(int i=x;i>=y;--i)
#define endl '\n'
#define N 500005
using namespace std;
inline int read(){
	int ot=0,sgn=0,ch=getchar();
	while(!isdigit(ch))sgn|=ch=='-',ch=getchar();
	while(isdigit(ch))ot=ot*10+ch-'0',ch=getchar();
	return sgn?-ot:ot;
}
int c,t;
int n,q,a[N],x[N],aa[N],bb[N],b,y,R;
inline void Main1(){
	n=read();q=read();
	rep(i,1,n)a[i]=read();
	rep(i,1,n)x[i]=read();
	while(q--){
		b=read();y=read();R=read();
		rep(i,1,n)aa[i]=a[i];
		int l=1,r=n,nxf=n;
		while(l<=r){
			int mid=(l+r)/2;
			if(x[mid]>=y){
				nxf=mid-1;
				r=mid-1;
			}
			else l=mid+1;
		}
		nxf++;
		int dict=1;
//		cout<<nxf<<' ';
		if(nxf==n+1){cout<<b<<' ';continue;}
		while(1){
//			cout<<y<<' '<<nxf<<' '<<b<<endl;
			R-=abs(x[nxf]-y);y=x[nxf];
			if(R<0)break;
			if(b>=aa[nxf])b+=aa[nxf],aa[nxf]=0,nxf+=dict;
			else dict=-dict,nxf+=dict;
			if(nxf==0||nxf==n+1)break;
			if(b<aa[nxf]&&b<aa[nxf-dict])break;
		}
		cout<<b<<' ';
	}
	cout<<endl;
}
inline void Main2(){
	n=read();q=read();
	rep(i,1,n)a[i]=read();
	rep(i,1,n)x[i]=read();
	rep(i,1,n)aa[i]=a[i]+aa[i-1];
	rep(i,1,n)bb[i]=max(bb[i-1],a[i]-aa[i-1]);
	while(q--){
		b=read();y=read();R=read();
		int l=1,r=n,nxf=0;
		while(l<=r){
			int mid=(l+r)/2;
			if(x[mid]-y<=R){
				nxf=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		l=1;r=nxf;nxf=0;
		while(l<=r){
			int mid=(l+r)/2;
			if(b>=bb[mid]){
				nxf=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		cout<<b+aa[nxf]; 
		if(q!=0)cout<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	if(c==15||c==16||c==17)while(t--)Main2();
	else while(t--)Main1();
	return 0;
}

