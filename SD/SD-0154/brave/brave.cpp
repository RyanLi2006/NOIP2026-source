#include<bits/stdc++.h>
#define N 500005
using namespace std;
int c,T,n,q,a[N],x[N];
long long sum[N],ans[N];
void sub1(){
	for(int i=1;i<=n;i++){
		if(sum[i-1]>=a[i]) ans[i]=0;
		else ans[i]=a[i]-sum[i-1];
		ans[i]=max(ans[i],ans[i-1]);
	}
	long long b,y,r,f=0;
	while(q--){
		cin>>b>>y>>r;
		cout<<b+sum[min(upper_bound(x+1,x+n+1,y+r)-1-x,upper_bound(ans+1,ans+n+1,b)-1-ans)];
		if(q!=0) cout<<" ";
	}
	cout<<"\n";
	return;
}
void work(){
	int mx=0;
	long long b,y,r,f=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],mx=max(mx,a[i]);
	sum[n+1]=sum[n];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=x[n];
	if(c>=15&&c<=17){
		sub1();
		return;
	}
	while(q--){
		cin>>b>>y>>r;
		int to=1,pos=lower_bound(x+1,x+n+1,y)-x,ll=pos,rr=pos,visll=0,visrr=0;
		r-=x[pos]-y;
		while(r>=0&&rr<=n&&ll>=1){
			if(b>=a[pos]){
				b+=a[pos];
				if(to==1){
					rr++;
					visrr=0;
					r-=x[rr]-x[pos];
					pos=rr;
				}
				else{
					ll--;
					visll=0;
					r-=x[pos]-x[ll];
					pos=ll;
				}
				if(b>=mx&&r>=0){
					if(to==1){
						int tt=upper_bound(x+1,x+n+1,x[pos]+r)-x-1;
						b+=sum[tt]-sum[pos-1];
					}
					else{
						int tt=lower_bound(x+1,x+n+1,x[pos]-r)-x;
						b+=sum[pos]-sum[tt-1];
					}
					break;
				} 
			}
			else{
				to*=-1;
				if(to==1){
					if(b<a[rr]&&ll!=rr) break;
					visll=1;
					if(!visrr) rr++,visrr=0;
					r-=x[rr]-x[pos];
					pos=rr;
				}
				else{
					if(b<a[ll]&&ll!=rr) break;
					visrr=1;
					if(!visll)ll--,visll=0;
					r-=x[pos]-x[ll];
					pos=ll;
				}
			}
		}
		if(f) cout<<" ";
		f=1;
		cout<<b;
	}
	cout<<"\n";
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) work();
	return 0;
}//60
