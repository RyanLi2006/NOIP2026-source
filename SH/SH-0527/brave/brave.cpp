#include<bits/stdc++.h>
using namespace std;
const int N=5e5+2,L=20;
int lb[N],c,t,n,q,st[N][L],x[N],y,j,lj,rj;
long long sum[N],b,r;
bool dir,f;
bool check(int mid){
	int I=min(j,mid),J=max(j,mid);
	if(x[J]-x[I]>r){
		return false;
	}
	int k=lb[J-I+1];
	return b>=max(st[I][k],st[J-(1<<k)+1][k]);
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++)lb[i]=lb[i>>1]+1;
	cin>>c>>t;
	for(int ti=0;ti<t;ti++){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>st[i][0],sum[i]=sum[i-1]+st[i][0];
		for(int j=1;j<L;j++)
			for(int i=1;i+(1<<j-1)<=n;i++)
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int qi=0;qi<q;qi++){
			cin>>b>>y>>r;
			rj=j=lower_bound(x+1,x+n+1,y)-x,lj=j-1;
			if(j>n||x[j]-y>r){
				cout<<b<<" ";
				continue;
			}
			r-=x[j]-y,dir=true,f=false;
			while(true){
				if(dir){
					if(x[rj]-x[j]>r)break;
					r-=x[rj]-x[j],j=rj;
					int L=rj,R=n+1;
					while(L<R){
						int mid=L+R>>1;
						if(check(mid))L=mid+1;
						else R=mid;
					}
					b+=sum[L-1]-sum[rj-1];
					if(L>n)break;
					if(x[L]-x[rj]>r)break;
					r-=x[L]-x[rj];
					if(L==rj){
						if(f)break;
						f=true,dir=false;
					}else f=false;
					rj=j=L;
				}else{
					if(x[j]-x[lj]>r)break;
					r-=x[j]-x[lj],j=lj;
					int L=0,R=lj;
					while(L<R){
						int mid=L+R+1>>1;
						if(check(mid))R=mid-1;
						else L=mid;
					}
					b+=sum[lj]-sum[L];
					if(!L)break;
					if(x[lj]-x[L]>r)break;
					r-=x[lj]-x[L];
					if(L==lj){
						if(f)break;
						f=true,dir=true;
					}else f=false;
					lj=j=L;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
