#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e18;
int c,t,n,q,a[N],x[N],sum[N],mx1[N][20],mx2[N][20];
int find1(int s,int k){
	for(int i=19;i>=0;i--){
		if(s+(1<<i)<=n+1&&mx1[s][i]<=k){
			s+=1<<i;
		}
	}
	return s;
}
int find2(int s,int k){
	for(int i=19;i>=0;i--){
		if(s-(1<<i)>=0&&mx2[s][i]<=k){
			s-=1<<i;
		}
	}
	return s;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	for(int id=1;id<=t;id++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		sum[0]=a[0]=a[n+1]=inf;
		x[0]=-inf,x[n+1]=inf;
		for(int i=1;i<=n+1;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=n+1;i;i--){
			mx1[i][0]=a[i]-sum[max(0ll,i-1)];
			for(int j=1;j<=19;j++){
				mx1[i][j]=max(mx1[i][j-1],mx1[min(n+1,i+(1<<j-1))][j-1]);
			}
		}
		for(int i=0;i<=n+1;i++){
			mx2[i][0]=a[i]+sum[i];
			for(int j=1;j<=19;j++){
				mx2[i][j]=max(mx2[i][j-1],mx2[max(0ll,i-(1<<j-1))][j-1]);
			}
		}
		while(q--){
			int b,y,tim;
			cin>>b>>y>>tim;
			int s=upper_bound(x,x+n+2,y)-x;
			int L=s-1,R=s,op=0,pl=y,pr=y,k=0;
			while(tim>0){
				if(k>=2){
					break;
				}
				op^=1;
				if(op){
					int r=find1(R,b-sum[R-1]);
					if(r==R){
						k++;
						tim-=x[r]-pl;
						pr=x[r];
						continue;
					}
					k=0;
					if(x[r]-pl>tim){
						int i=R,j=r;
						while(i<=j){
							int mid=(i+j)/2;
							if(x[mid]-pl>tim){
								j=mid-1;
							}
							else{
								i=mid+1;
							}
						}
						b+=sum[i-1]-sum[R-1];
						break;
					}
					b+=sum[r-1]-sum[R-1];
					tim-=x[r]-pl;
					R=r;
					pr=x[r];
					if(R==n+1){
						break;
					}
				}
				else{
					int l=find2(L,b+sum[L]);
					if(l==L){
						k++;
						tim-=pr-x[l];
						pl=x[l];
						continue;
					}
					if(pr-x[l]>tim){
						int i=l,j=L;
						while(i<=j){
							int mid=(i+j)/2;
							if(pr-x[mid]>tim){
								i=mid+1;
							}
							else{
								j=mid-1;
							}
						}
						b+=sum[L]-sum[j];
						break;
					}
					k=0;
					b+=sum[L]-sum[l];
					tim-=pr-x[l];
					L=l;
					pl=x[l];
					if(L==0){
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}