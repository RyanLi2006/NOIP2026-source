//SN-0236 冯宇辰 西北工业大学附属中学 
#include<bits/stdc++.h>
#define int long long
#define pii make_pair
using namespace std;
const int fyc=5e5+5;
int c,T,n,Q,a[fyc],x[fyc],sum[fyc],b,y,r,add,L,R,nL,nR,axis,place,t,tag,dp[fyc][21],q[fyc];
int find_idl(int p){
	int l=0,r=n,tag=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=p) tag=mid,l=mid+1;
		else r=mid-1;
	}
	return tag;
}
int find_idr(int p){
	int l=1,r=n+1,tag=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=p) tag=mid,r=mid-1;
		else l=mid+1;
	}
	return tag;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(c==15||c==16||c==17){
		while(T--){
			cin>>n>>Q;
			memset(dp,0,sizeof dp);
			memset(sum,0,sizeof sum);
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i],dp[i][0]=i;
			}
			a[n+1]=1e18;
			int head=1,tail=0;
			for(int i=1;i<=n;i++){
				while(head<=tail&&a[q[tail]]<=a[i]) dp[q[tail]][1]=i,tail--;
				q[++tail]=i;
			}
			for(int i=1;i<=n;i++)
				if(dp[i][1]==0) dp[i][1]=n+1;
			for(int j=1;j<=19;j++)
				for(int i=1;i<=n;i++){
					dp[i][j+1]=dp[dp[i][j]][j];
					if(dp[i][j+1]==0) dp[i][j+1]=n+1;
				}
			for(int i=1;i<=n;i++) cin>>x[i];
			while(Q--){
				cin>>b>>y>>r;
				R=1,add=0,t=r,place=y;
				for(int j=20;j>=0;j--){
					int nR=dp[R][j];
					if(a[nR]<=b+add&&(x[nR]-place)<=t) t-=(x[nR]-place),place=x[nR],add=sum[nR],R=nR+1,j=log2(n-R+1);
					if(nR==n) break;
				}
				cout<<b+add<<" ";
			}
			cout<<"\n";
		}
	}
	else{
		while(T--){
			cin>>n>>Q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(Q--){
				cin>>b>>y>>r;
				L=find_idl(y),R=find_idr(y);
				add=0,axis=1,place=y,t=r,nL=L,nR=R;
				while(t>0){
					if(axis==1){
						while(nR<=n&&a[nR]<=add+b&&(x[nR]-place)<=t) t-=(x[nR]-place),place=x[nR],add+=a[nR],nR++;
						if(nR>n||(x[nR]-place)>t) break;
						t-=(x[nR]-place),place=x[nR],axis=-1;
					}
					if(axis==-1){
						while(nL>=1&&a[nL]<=add+b&&(place-x[nL])<=t) t-=(place-x[nL]),place=x[nL],add+=a[nL],nL--;
						if(nL<1||(place-x[nL])>t) break;
						t-=(place-x[nL]),place=x[nL],axis=1;
					}
					if(nL==L&&nR==R) break;
					L=nL,R=nR;
				}
				cout<<add+b<<" ";
			}
			cout<<"\n";
		}
	}
}
