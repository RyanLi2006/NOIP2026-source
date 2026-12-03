#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=5e5+10;
int c,t,n,q,a[Maxn],x[Maxn],sum[Maxn],sumr[Maxn][21],suml[Maxn][21],b,y,e,i,j;
int RR(int pos){
	int l=1,r=n+1,ans=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(pos<x[mid]) r=mid-1,ans=min(ans,mid);
		else l=mid+1;
	}
	return ans;
}
int LL(int pos){
	int l=0,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(pos>x[mid]) l=mid+1,ans=max(ans,mid);
		else r=mid-1;
	}
	return ans;
}
int Sumrr(int xx,int yy){
	int k=log2(yy-xx+1);
	return max(sumr[xx][k],-sum[yy-(1<<k)]+sum[xx-1]+sumr[yy-(1<<k)+1][k]);
}
int Sumll(int xx,int yy){
	int k=log2(xx-yy+1);
	return max(suml[xx][k],-sum[xx]+sum[yy+(1<<k)-1]+suml[yy+(1<<k)-1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++){
			cin>>a[i]; sum[i]=sum[i-1]+a[i];
			sumr[i][0]=a[i]; suml[i][0]=a[i];
		}
		for(j=1;j<=20;j++)
		for(i=1;i+(1<<(j-1))<=n;i++){
			sumr[i][j]=max(-sum[i+(1<<(j-1))-1]+sum[i-1]+sumr[i+(1<<(j-1))][j-1],sumr[i][j-1]);
		}
		for(j=1;j<=20;j++)
		for(i=n;i-(1<<(j-1))>=1;i--){
			suml[i][j]=max(-sum[i]+sum[i-(1<<(j-1))]+suml[i-(1<<(j-1))][j-1],suml[i][j-1]);
		}
		for(i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>e;
			e-=x[RR(y)]-y; 
			int mi=RR(y)-1,ma=RR(y),dx=1;
			y=x[RR(y)];
			while(e>=0){
				if(b<a[ma]&&b<a[mi]) break; 
				if(dx==1){
					if(ma>n) break;
					int s=ma;
					int d=RR(y+e)-1; 
					int l=s,r=d,f=s-1;
					while(l<=r){
						int mid=(l+r)/2;
						if(b>=Sumrr(s,mid)) l=mid+1,f=max(f,mid);
						else r=mid-1;
					}
					if(f>=s){
						b+=sum[f]-sum[s-1];
						ma=f+1;	
					}
					if(ma>n) break;
					dx*=-1;
					e-=x[f+1]-y+x[f+1]-x[mi];
					y=x[mi];
				}
				else{
					if(mi<1) break;
					int s=mi;
					int d=LL(y-e)+1; 
					int l=d,r=s,f=s+1;
					while(l<=r){
						int mid=(l+r)/2;
						if(b>=Sumll(s,mid)) r=mid-1,f=min(f,mid);
						else l=mid+1;
					}
					if(f<=s){
						b+=sum[s]-sum[f-1];
						mi=f-1;
					}
					if(mi<1) break;
					dx*=-1;
					e-=y-x[f-1]+x[ma]-x[f-1];
					y=x[ma];
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
