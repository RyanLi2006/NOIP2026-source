#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr ll inf=1e18;
int ot,t,n,q,a1[500010],x1[500010];
ll sl[500010],sr[500010];
ll fl[500010][20],fr[500010][20];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ot>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a1[i];
		for(int i=1;i<=n;i++) cin>>x1[i];
		sr[n+1]=0;
		for(int i=1;i<=n;i++){
			sl[i]=sl[i-1]+a1[i];
			fl[i][0]=a1[i]-sl[i-1];
		}
		for(int i=n;i>=1;i--){
			sr[i]=sr[i+1]+a1[i];
			fr[i][0]=a1[i]-sr[i+1];
		}
		fl[n+1][0]=fr[0][0]=inf;
		for(int i=n+1;i>=1;i--)
			for(int j=1;j<20;j++)
				if(i+(1<<j)>n+1) fl[i][j]=inf;
				else fl[i][j]=max(fl[i][j-1],fl[i+(1<<j-1)][j-1]);
		for(int i=0;i<=n;i++)
			for(int j=1;j<20;j++)
				if(i<(1<<j)) fr[i][j]=inf;
				else fr[i][j]=max(fr[i][j-1],fr[i-(1<<j-1)][j-1]);
		while(q--){
			int X;
			ll T,y;
			cin>>y>>X>>T;
			int l=lower_bound(x1+1,x1+1+n,X)-x1;
			int r=l-1;
			int ct=0;
			while(true){
				if((++ct)&1){
					int d=r+1;
					for(int i=19;i>=0;i--)
						if(fl[d][i]<=y-sl[l-1]) d+=(1<<i);
					if(d==n+1||x1[d]-X>T){
						int r1=upper_bound(x1+1,x1+1+n,X+T)-x1-1;
						r=max(r,r1);
						break;
					}
					if(r==d-1&&ct>2) break;
					r=d-1;
					T-=x1[d]-X;
					X=x1[d];
				}else{
					int d=l-1;
					for(int i=19;i>=0;i--)
						if(fr[d][i]<=y-sr[r+1]) d-=(1<<i);
					if(d==0||X-x1[d]>T){
						int l1=lower_bound(x1+1,x1+1+n,X-T)-x1;
						l=min(l,l1);
						break;
					}
					if(l==d+1&&ct>2) break;
					l=d+1;
					T-=X-x1[d];
					X=x1[d];
				}
			}
			cout<<y+sl[r]-sl[l-1]<<" ";
		}
		cout<<"\n";
	}
 return 0;
}