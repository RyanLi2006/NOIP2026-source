#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[500005],x[500005],ans[500005],br[500005],L[500005],R[500005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i]; 
		}
		if(15<=c&&c<=17){
			x[0]=-1000000000;
			for(int i=1;i<=n;i++){
				a[i]+=a[i-1];
				ans[i]=a[i]-2*a[i-1];
			}
			int cnt=0;
			for(int i=1,r=0;i<=n;i++){
				if(ans[i]>ans[r]) br[++cnt]=i,r=i;
			}
			br[cnt+1]=n+1; 
			while(q--){
				int b,y,tim;
				cin>>b>>y>>tim;
				int l=1,r=cnt,res=-1;
				while(l<=r){
					int mid=(l+r)/2;
					if(b>=ans[br[mid]]) l=mid+1,res=mid;
					else r=mid-1; 
				}
				if(res==-1){
					cout<<b<<' ';
					continue;
				}
				if(x[br[res+1]-1]>y+tim){
					int l=0,r=n;
					while(l<=r){
						int mid=(l+r)/2;
						if(x[mid]<=y+tim) res=mid,l=mid+1;
						else r=mid-1;
					}
					cout<<b+a[res]<<' ';
				}else cout<<b+a[br[res+1]-1]<<' ';
			}
			cout<<'\n';
		}else
		{
			while(q--){
				int b,y,r,l=n+1,ng=1;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					L[i]=i-1,R[i]=i+1;
				}
				for(int i=1;i<=n;i++){
					if(x[i]>=y){
						l=i;
						break;
					}
				}
				if(l==n+1){
					cout<<b<<' ';
					continue;
				}
				while(r>=abs(x[l]-y)){
					r-=abs(x[l]-y);
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						R[L[l]]=R[l];
						L[R[l]]=L[l];
					}else{
						ng*=-1;
						if(ng==1&&b<a[R[l]]) break;
						if(ng==-1&&b<a[L[l]]) break;
					}
					if(ng==1){
						if(l>=n) break;
						l=R[l];
					}else{
						if(l<=1) break;
						l=L[l];
					}
				}
				cout<<b<<' '; 
			}
			cout<<'\n';
		}
	}
}
