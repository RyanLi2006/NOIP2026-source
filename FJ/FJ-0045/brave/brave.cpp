#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,lg[1000005];
long long a[500005],x[500005],sum[500005],Maxl[500005][20],Maxr[500005][20],b,y,r;
long long cxl(int l,int r){
	if(l==r)return Maxl[l][0];
	int k=lg[r-l];
	return max(Maxl[l][k],Maxl[r-(1<<k)+1][k]);
}
long long cxr(int l,int r){
	if(l==r)return Maxr[l][0];
	int k=lg[r-l];
	return max(Maxr[l][k],Maxr[r-(1<<k)+1][k]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T,lg[1]=0;
	int er=2;
	for(int i=2;i<=1000000;++i){
		lg[i]=lg[i-1];
		if(i==er)++lg[i],er<<=1;
	}
	while(T--){
		cin>>n>>q,sum[0]=0;
		for(int i=1;i<=n;++i){
			cin>>a[i],sum[i]=sum[i-1]+a[i];
			Maxl[i][0]=sum[i]*2-sum[i-1],Maxr[i][0]=sum[i]-sum[i-1]*2;
		}
		for(int j=1;j<=19;++j)for(int i=1;i+(1<<j)-1<=n;++i){
			Maxl[i][j]=max(Maxl[i][j-1],Maxl[i+(1<<(j-1))][j-1]);
			Maxr[i][j]=max(Maxr[i][j-1],Maxr[i+(1<<(j-1))][j-1]);
		}
		for(int i=1;i<=n;++i)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int L=1,R=n;
			while(L<=R){
				int mid=L+R>>1;
				if(x[mid]<y)L=mid+1;
				else R=mid-1;
			}
			R=L,--L;
			bool vis=true,f=true;
			while(r>=0){
				if(vis){
					if(R==n+1)break;
					int LL=R,RR=n,Rx;
					while(LL<=RR){
						int mid=LL+RR>>1;
						if(cxr(R,mid)>b-sum[R-1])RR=mid-1;
						else LL=mid+1;
					}
					Rx=RR+1,LL=R;
					while(LL<=RR){
						int mid=LL+RR>>1;
						if(x[mid]-y>r)RR=mid-1;
						else LL=mid+1;
					}
					--LL;
					if(LL==Rx-1){
						if(R==Rx&&!f){
							r-=(x[Rx]-y),y=x[Rx],b+=(sum[Rx-1]-sum[R-1]),R=Rx,vis=false;
							break;
						}
						if(R==Rx)f=false;
						else f=true;
						r-=(x[Rx]-y),y=x[Rx],b+=(sum[Rx-1]-sum[R-1]),R=Rx,vis=false;
						if(R==n+1)break;
					}else{
						b+=(sum[LL]-sum[R-1]);
						break;
					}
				}else{
					if(L==0)break;
					int LL=1,RR=L,Lx;
					while(LL<=RR){
						int mid=LL+RR>>1;
						if(cxl(mid,L)>b+sum[L])LL=mid+1;
						else RR=mid-1;
					}
					Lx=LL-1,RR=L;
					while(LL<=RR){
						int mid=LL+RR>>1;
						if(y-x[mid]>r)LL=mid+1;
						else RR=mid-1;
					}
					++RR;
					if(RR==Lx+1){
						if(Lx==L&&!f){
							r-=(y-x[Lx]),y=x[Lx],b+=(sum[L]-sum[Lx]),L=Lx,vis=true;
							break;
						}
						if(Lx==L)f=false;
						else f=true;
						r-=(y-x[Lx]),y=x[Lx],b+=(sum[L]-sum[Lx]),L=Lx,vis=true;
						if(L==0)break;
					}else{
						b+=(sum[L]-sum[RR-1]);
						break;
					}
				}
			}
			cout<<b;
			if(q!=0)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
