#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,c,T,sum[500001],ma[500001][19],Lg[500001];
int x[500001],b,y,R,a[500001],m2[500001][19];
int mx(int l,int r){
	int k=Lg[r-l+1];
	return max(ma[l][k],ma[r-(1<<k)+1][k]);
}
int M2(int l,int r){
	int k=Lg[r-l+1];
	return max(m2[l][k],m2[r-(1<<k)+1][k]);
}
void Z(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],ma[i][0]=sum[i]+a[i],m2[i][0]=a[i]-sum[i-1];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=2;i<=n;i++) Lg[i]=Lg[i/2]+1;
	for(int i=n;i;i--)
	for(int j=1;i+(1<<j)-1<=n;j++)
	ma[i][j]=max(ma[i][j-1],ma[i+(1<<j-1)][j-1]),m2[i][j]=max(m2[i][j-1],m2[i+(1<<j-1)][j-1]); 
	while(q--){
		cin>>b>>y>>R;
		int lt=0,rt=n+1,ll,rr,fx=1;
		while(lt+1<rt){
			int mid=(lt+rt)/2;
			if(x[mid]>y) rt=mid;
			else lt=mid; 
		}
		if(rt==n+1||x[rt]-y>R){cout<<b<<" ";continue;}
		bool bf=0;
		if(a[rt]<=b) b+=a[rt],R-=(x[rt]-y),y=x[rt],ll=rr=rt,fx=1;
		else if(rt>1&&a[rt-1]<=b&&R-(x[rt]-y)>=x[rt]-x[rt-1]){
			R=R-x[rt]+y-x[rt]+x[rt-1],b=b+a[rt-1],fx=0,y=x[rt-1];
			ll=rr=rt-1;
		}
		else{cout<<b<<" ";continue;}
		while(R>0&&(fx||ll>1)&&(!fx||rr<n)){
			if(a[ll-1]>b&&a[rr+1]>b){bf=1,cout<<b<<" ";break;}
			if(!fx){
				lt=0,rt=ll;
				if(y-x[ll-1]>R){bf=1,cout<<b<<" ";break;}
				while(lt+1<rt){
					int mid=(lt+rt)/2;
					if(y-x[mid]<=R&&b+sum[ll-1]>=mx(mid,ll-1)) rt=mid;
					else lt=mid;
				}
				if(rt==1){bf=1,cout<<b+sum[ll-1]<<" ";break;}
				fx=1,b=b+sum[ll-1]-sum[rt-1],ll=rt,R=R-(y-x[rt-1]),y=x[rt-1];
			}
			if(fx){
				lt=rr,rt=n+1;
				if(x[rr+1]-y>R){bf=1,cout<<b<<" ";break;}
				while(lt+1<rt){
					int mid=(lt+rt)/2;
					if(x[mid]-y<=R&&b-sum[rr]>=M2(rr+1,mid)) lt=mid;
					else rt=mid;
				}
				if(lt==n){bf=1,cout<<b+sum[n]-sum[rr]<<" ";break;}
				fx=0,b=b+sum[lt]-sum[rr],rr=lt,R=R-(x[lt+1]-y),y=x[lt+1];
			}
		}
		if(!bf) cout<<b<<" ";
	}cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) Z();
}
