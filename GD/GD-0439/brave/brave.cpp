#include<bits/stdc++.h>
#define int long long
#define ll 2000010
using namespace std;
int C,T=1,n,q,t,a[ll],x[ll],sum[ll],fr[ll],fl[ll],num[ll];
void op(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
int work(int k,int csz){
	int l=1,r=t,an=csz;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[num[mid]]>k) l=mid+1,an=num[mid];
		else r=mid-1;
	}
	return an;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	t=0;
	for(int i=n;i>=1;i--){
		fr[i]=work(a[i]*2,n+1);
		while(t&&a[i]>=a[num[t]]) t--;
		num[++t]=i;
	}
	t=0;
	for(int i=1;i<=n;i++){
		fl[i]=work(a[i]*2,0);
		while(t&&a[i]>=a[num[t]]) t--;
		num[++t]=i;
	}
	while(q--){
		int b,y,ti;
		cin>>b>>y>>ti;
		if(y>x[n]) cout<<b;
		else{
			int r=upper_bound(x+1,x+1+n,y)-x;
			if(r==1){
				if(ti>=x[r]-y){
					ti-=x[r]-y;
					y=x[r];
					while(b>=a[r]){
						if(fr[r]==n+1){
							int k=upper_bound(x+1,x+1+n,y+ti)-x-1;
							b+=sum[k]-sum[r-1];
							break;
						}
						if(ti<x[fr[r]]-y){
							int k=upper_bound(x+1,x+1+n,y+ti)-x-1;
							b+=sum[k]-sum[r-1];
							break;
						}
						b+=sum[fr[r]-1]-sum[r-1];
						ti-=x[fr[r]]-y;
						y=x[fr[r]];
						r=fr[r];
					}
				}
				cout<<b;
			}else{
				int l=r-1;
				bool bj=true;
				if(ti>=x[r]-y){
					ti-=x[r]-y;
					y=x[r];
					while(b>=a[l]||b>=a[r]){
						if(bj){
							while(b>=a[r]){
								if(fr[r]==n+1){
									int k=upper_bound(x+1,x+1+n,y+ti)-x-1;
									b+=sum[k]-sum[r-1];
									ti=-1;
									break;
								}
								if(ti<x[fr[r]]-y){
									int k=upper_bound(x+1,x+1+n,y+ti)-x-1;
									b+=sum[k]-sum[r-1];
									ti=-1;
									break;
								}
								b+=sum[fr[r]-1]-sum[r-1];
								ti-=x[fr[r]]-y;
								y=x[fr[r]];
								r=fr[r];
							}
						}else{
							while(b>=a[l]){
								if(fl[l]==0){
									int k=lower_bound(x+1,x+1+n,y-ti)-x;
									b+=sum[l]-sum[k-1];
									ti=-1;
									break;
								}
								if(ti<y-x[fl[l]]){
									int k=lower_bound(x+1,x+1+n,y-ti)-x;
									b+=sum[l]-sum[k-1];
									ti=-1;
									break;
								}
								b+=sum[l]-sum[fl[l]];
								ti-=y-x[fl[l]];
								y=x[fl[l]];
								l=fl[l];
							}
						}
						if(ti==-1) break;
						bj^=1;
						if(ti<x[r]-x[l]) break;
						ti-=x[r]-x[l];
						if(bj) y=x[r];
						else y=x[l];
					}
				}
				cout<<b;
			}
		}
		if(q) cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	op();
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--){
		solve();
	}
}
