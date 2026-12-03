#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,b,y,k,p,a[500005],x[500005],lt,rt,mid,l,r,sum;
int s[500005],ls[500005],rs[500005];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> t >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			s[i]=s[i-1]+a[i];
		}
		a[n+1]=0,s[n+1]=s[n];
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		x[0]=-1e18,x[n+1]=1e18;
		ls[0]=0,rs[n+1]=n+1;
		for(int i=1;i<=n;i++){
			if(a[i-1]<=a[i]*2){
				ls[i]=ls[i-1];
				while(ls[i]>=1 && a[ls[i]-1]<=s[i]-s[ls[i]-1]+a[i]){
					ls[i]=ls[ls[i]-1];
				}
			}
			else ls[i]=i;
		}
		for(int i=n;i>=1;i--){
			if(a[i+1]<=a[i]*2){
				rs[i]=rs[i+1];
				while(rs[i]<=n && a[rs[i]+1]<=s[rs[i]]-s[i-1]+a[i]){
					rs[i]=rs[rs[i]+1];
				}
			}
			else rs[i]=i;
		}
		for(int i=1;i<=q;i++){
			cin >> b >> y >> k;
			lt=1,rt=n;
			while(lt<=rt){
				mid=(lt+rt)>>1;
				if(x[mid]<y) lt=mid+1;
				else rt=mid-1;
			}
			l=rt,r=lt,p=1;
			while(k){
				if(p==1){
					if(x[r]-y>k) k=0;
					else if(a[r]>b){
						k-=x[r]-y;
						y=x[r];
						p=0;
						if(a[l]>b) k=0;
					}
					else if(x[rs[r]]-y>=k){
						lt=r,rt=rs[r];
						while(lt<=rt){
							mid=(lt+rt)>>1;
							if(x[mid]-y<=k) lt=mid+1;
							else rt=mid-1;
						}
						b+=s[rt]-s[r-1];
						k=0;
					}
					else{
						b+=s[rs[r]]-s[r-1];
						k-=x[rs[r]]-y;
						y=x[rs[r]];
						r=rs[r]+1;
					}
				}
				else{
					if(y-x[l]>k) k=0;
					else if(a[l]>b){
						k-=y-x[l];
						y=x[l];
						p=1;
						if(a[r]>b) k=0;
					}
					else if(y-x[ls[l]]>=k){
						lt=ls[l],rt=l;
						while(lt<=rt){
							mid=(lt+rt)>>1;
							if(y-x[mid]<=k) rt=mid-1;
							else lt=mid+1;
						}
						b+=s[l]-s[lt-1];
						k=0;
					}
					else{
						b+=s[l]-s[ls[l]-1];
						k-=y-x[ls[l]];
						y=x[ls[l]];
						l=ls[l]-1;
					}
				}
			}
			cout<<b;
			if(i!=q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
