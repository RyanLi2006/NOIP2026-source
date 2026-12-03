#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],b1[N],b2[N],c1[N],c2[N],n,q,st1[N][30],st2[N][30],Log[N],x[N];
inline int aska(int l,int r){
	if(l>r) return 0;
	return b1[r]-b1[l-1];
}
inline int askx(int l,int r){
	if(l>r) return 0;
	return x[r]-x[l-1];
}
inline int ask1(int l,int r){
	int k=Log[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
inline int ask2(int l,int r){
	int k=Log[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
inline int query1(int l,int x){
	if(a[l]>x||l>n) return l-1;
	int r=n,res=r+1;x-=b1[l-1];
	while(l<=r){
		int mid=(l+r)/2;
		if(ask1(l,mid)>x) r=mid-1,res=mid;
		else l=mid+1;
	}
	return res-1;
}
inline int query2(int r,int x){
	if(a[r]>x||r<1) return r+1;
	int l=1,res=l-1;x-=c1[r+1];
	while(l<=r){
		int mid=(l+r)/2;
		if(ask2(mid,r)>x) l=mid+1,res=mid;
		else r=mid-1;
	}
	return res+1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;scanf("%lld%lld",&C,&T);
	Log[0]=-1;
	for(int i=1;i<=5e5;i++) Log[i]=Log[i/2]+1;
	while(T--){
		scanf("%lld%lld",&n,&q);
		b1[n+1]=b2[n+1]=c1[n+1]=c2[n+1]=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) b1[i]=b1[i-1]+a[i],b2[i]=a[i]-b1[i-1];
		for(int i=n;i>=1;i--) c1[i]=c1[i+1]+a[i],c2[i]=a[i]-c1[i+1];
		for(int i=1;i<=n;i++) st1[i][0]=b2[i],st2[i][0]=c2[i];
		for(int j=1;j<=20;j++) for(int i=1;i+(1<<j)-1<=n;i++){
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[0]=-1e18;x[n+1]=1e18;
		for(int i=1;i<=q;i++){
			int b,y,d;scanf("%lld%lld%lld",&b,&y,&d);
			int r=upper_bound(x+1,x+n+1,y)-x,l=r-1,ll=l,rr=r,dd=d;
			bool flag=0;
//			cerr<<r<<"  "<<n<<endl;
			while(l!=-1&&r!=-1){
				rr=query1(r,b);dd=d;int lastl=l,lastr=r;
//				cout<<"r:"<<r<<" "<<rr<<" "<<x[rr+1]<<" "<<y<<" "<<d<<" "<<b<<endl;;
				if(rr!=-1&&rr<n){
					if(x[rr+1]-y>d){
						int k=upper_bound(x+1,x+n+1,y+d)-x;
//						cerr<<r<<" "<<k<<endl;
						b+=aska(r,k-1);
//						cerr<<"!"<<endl;
						break;
					}
					d-=(x[rr+1]-y);y=x[rr+1];
					b+=aska(r,rr);r=rr+1;
					if(y-x[l]>d) break;
					d-=(y-x[l]);y=x[l];
				}
				else{
					if(x[n]-y>d){
						int k=upper_bound(x+1,x+n+1,y+d)-x;
//						cerr<<r<<" "<<k<<endl;
						b+=aska(r,k-1);
						break;
					}
					b+=aska(r,n);
					r=-1;
				}
				if(r==-1||r>n) break;
				ll=query2(l,b);
//				cout<<"l:"<<l<<" "<<ll<<" "<<x[ll-1]<<" "<<y<<" "<<d<<" "<<b<<endl;
				if(ll!=-1&&ll>1){
					if(y-x[ll-1]>d){
						int k=lower_bound(x+1,x+n+1,y-d)-x;
//						if(y-x[k]>d) cerr<<"!3"<<endl;
						b+=aska(k,l);
//						cerr<<"?"<<endl;
						break;
					}
					d-=(y-x[ll-1]);y=x[ll-1];
					b+=aska(ll,l),l=ll-1;
					if(x[r]-y>d) break;
					d-=(x[r]-y),y=x[r];
				}
				else{
					if(y-x[1]>d){
						int k=lower_bound(x+1,x+n+1,y-d)-x;
//						if(y-x[k]>d) cerr<<"!4"<<endl;
						b+=aska(k,l);
						break;
					}
						b+=aska(1,l);
					l=-1;
				}
				if(dd==d||(lastl==l&&lastr==r)) break;
			}
			printf("%lld",b);
			if(i!=q) printf(" ");
		}
//		if(ma>6)cerr<<ma<<endl;
		printf("\n");
	}
	return 0;
}
