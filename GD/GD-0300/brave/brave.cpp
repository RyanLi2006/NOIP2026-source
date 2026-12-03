#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+500;
int n,Q,a[N],sum[N],sum2[N],b[N],b2[N],st[N][25],st2[N][25],x[N],lgg[N];
inline bool check(int l,int r,int ak,int bs){
	int mx=0,len=r-l+1,kk,bb;
	kk=lgg[len];bb=1<<kk;
	mx=max(st[r-bb+1][kk],st[l][kk]);
	return (ak>=mx+bs);
}
inline bool check2(int l,int r,int ak,int bs){
	int mx=0,len=r-l+1,kk,bb;
	kk=lgg[len];bb=1<<kk;
	mx=max(st2[r-bb+1][kk],st2[l][kk]);
	return (ak>=mx+bs);
}
int GG_Bound(int l,int r,const int& ak,int up){
	int mid,res=l-1,ll=l,bs=sum[l-1];
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]<=up&&check(ll,mid,ak,bs)) res=mid,l=mid+1;
		else r=mid-1;
	}return res;
}
int GG_bound(int l,int r,const int& ak,int dw){
	int mid,res=r+1,rr=r,bs=sum2[r+1];
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]>=dw&&check2(mid,rr,ak,bs)) res=mid,r=mid-1;
		else l=mid+1;
	}return res;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lgg[1]=0;
	for(int i=2;i<N;i++) lgg[i]=lgg[i>>1]+1;
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>Q;sum[0]=0;sum2[n+1]=0;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],b[i]=a[i]-sum[i-1],st[i][0]=b[i];
		for(int i=n;i>=1;i--) sum2[i]=sum2[i+1]+a[i],b2[i]=a[i]-sum2[i+1],st2[i][0]=b2[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int k=1;k<25;k++) for(int i=1;i+(1<<k)-1<=n;i++) st[i][k]=max(st[i][k-1],st[i+(1<<(k-1))][k-1]),st2[i][k]=max(st2[i][k-1],st2[i+(1<<(k-1))][k-1]);
		while(Q--){
			int ak,y,ti;cin>>ak>>y>>ti;
			int ps=upper_bound(x+1,x+1+n,y)-x;
			if(ps==n+1){cout<<ak<<" ";continue;}
			int pos1=GG_Bound(ps,n,ak,y+ti);
			if(pos1>=ps) ak+=sum[pos1]-sum[ps-1];
			if(pos1==n){cout<<ak<<" ";continue;}
			if(pos1<ps) ti-=2ll*(x[ps]-y);
			if(pos1>=ps) ti-=2ll*(x[pos1+1]-y);
			if(ti<=0){cout<<ak<<" ";continue;}
			int ps2=ps-1;ps=pos1+1;
			if(ps2==0){cout<<ak<<" ";continue;}
			int pos2=GG_bound(1,ps2,ak,y-ti);
			if(pos2<=ps2) ak+=sum2[pos2]-sum2[ps2+1];
			if(pos2==1||pos2>ps2){cout<<ak<<" ";continue;}
			ti-=2ll*(y-x[pos2-1]);
			ps2=pos2-1;
			while(ti>0){
				pos1=GG_Bound(ps,n,ak,y+ti);
				if(pos1<ps) break;
				ak+=sum[pos1]-sum[ps-1];ps=pos1+1;
				if(pos1==n) break;
				ti-=2ll*(x[pos1+1]-y);
				if(ti<=0) break;
				pos2=GG_bound(1,ps2,ak,y-ti);
				if(pos2>ps2) break;
				ak+=sum2[pos2]-sum2[ps2+1];ps2=pos2-1;
				if(pos2==1) break;
				ti-=2ll*(y-x[pos2-1]);
			}cout<<ak<<" ";
		}cout<<"\n";
	}return 0;
}//60
