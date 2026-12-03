#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[1000005],x[1000005],sumx[1000005];
int sum[1000005],SUM[1000005];
int dp[1000005][21],DP[1000005][21];
int lg[1000005];
int query(int l,int r){
	int len=lg[r-l+1];
	return max(dp[l][len],dp[r-(1ll<<len)+1][len]);
}
int QUERY(int l,int r){
	int len=lg[r-l+1];
	return max(DP[l][len],DP[r-(1ll<<len)+1][len]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	lg[0]=-1;
	for(int i=1; i<=1000000; i++) lg[i]=lg[i>>1]+1;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		sum[0]=SUM[n+1]=sumx[0]=0;
		for(int i=1; i<=n; i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=n; i>=1; i--) SUM[i]=SUM[i+1]+a[i];
		for(int i=1; i<=n; i++) cin>>x[i],sumx[i]=sumx[i-1]+x[i];
		for(int i=1; i<=n; i++) dp[i][0]=a[i]-sum[i-1],DP[i][0]=a[i]-SUM[i+1];
		for(int j=1; j<=20; j++) for(int i=1; i+(1ll<<j)-1<=n; i++)
			dp[i][j]=max(dp[i][j-1],dp[i+(1ll<<j-1)][j-1]),DP[i][j]=max(DP[i][j-1],DP[i+(1ll<<j-1)][j-1]);
		x[0]=(int)-1e18,x[n+1]=(int)1e18;
		while(q--){
			int V,X,Tim;
			cin>>V>>X>>Tim;
			int lt=0,rt=n+1;
			while(lt+1<rt){
				int mid=lt+rt>>1;
				if(x[mid]<=X) lt=mid;
				else rt=mid;
			}
			int l=lt,r=l+1,f=1,val=0;//1右0左
			while(1){
				if(f){
					int lt=r-1,rt=n+1;
					while(lt+1<rt){
						int mid=lt+rt>>1;
						if(query(r,mid)>V-sum[l]) rt=mid;
						else lt=mid;
					}
					int pos=rt;
					// cout<<r<<' '<<pos<<'\n';
					// cout<<query(r,pos)<<' '<<V-sum[l]<<'\n';
					// for(int i=r; i<=n; i++) if(a[i]-sum[i-1]>V-sum[l]){pos=i;break;}
					if(x[pos]-X<=Tim){
						Tim-=x[pos]-X;
						if(pos==r) val++;
						else r=pos,val=0;
						X=x[pos];f=!f;
					}
					else{
						int lt=r-1,rt=n+1;
						while(lt+1<rt){
							int mid=lt+rt>>1;
							if(x[mid]-X>Tim) rt=mid;
							else lt=mid;
						}
						r=rt;
						break;
					}
				}
				else{
					int lt=0,rt=l+1;
					while(lt+1<rt){
						int mid=lt+rt>>1;
						if(QUERY(mid,l)>V-SUM[r]) lt=mid;
						else rt=mid;
					}
					int pos=lt;
					// for(int i=l; i>=1; i--) if(a[i]-SUM[i+1]>V-SUM[r]){pos=i;break;}
					if(X-x[pos]<=Tim){
						Tim-=X-x[pos];
						if(pos==l) val++;
						else l=pos,val=0;
						X=x[pos];f=!f;
					}
					else{
						int lt=0,rt=l+1;
						while(lt+1<rt){
							int mid=lt+rt>>1;
							if(X-x[mid]>Tim) lt=mid;
							else rt=mid;
						}
						l=lt;
						break;
					}
				}
				if(val>=2) break;
			}
			cout<<V+sum[r-1]-sum[l]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}