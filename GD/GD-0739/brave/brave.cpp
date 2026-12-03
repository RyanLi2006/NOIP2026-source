#include<bits/stdc++.h>
using namespace std;
long long c,t,a[500005],x[500005],n,q,lp[500005],rp[500005],pr[500005];
long long fd(long long xx){
//	cout<<xx<<endl;
	int l=0,r=n+1;
	while(l<r){
		int mid=(l+r+1)>>1;
//		cout<<l<<' '<<r<<endl;
		if(x[mid]<=xx)l=mid;
		else r=mid-1;
	}
	return l;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long li=0,mx=0,ri=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		mx=0;
		x[n+1]=1e18;
		x[0]=-x[n+1];
		for(int i=1;i<=q;i++){
			long long b,r,y;
			cin>>b>>y>>r;
			int nr=fd(y)+1,nl=nr-1,nnl=0,nnr=0,lb=b,rb=b;
			bool ft=1;
			while(r>0){
				//cout<<y<<' '<<r<<' '<<nl<<' '<<nr<<' '<<nnr<<' '<<nnl<<' '<<b<<endl;
				if(ft==1){
					if((nr==nnr&&rb==b)||nr>n)break;
					r-=x[nr]-y;
					y=x[nr];
					if(r<0)break;
					if(b>=a[nr]){
						b+=a[nr];
						nnr=nr;
						nr=nr+1;
					}else{
						nnr=nr;
						ft=0;
					}
					rb=b;
				}else{
					if((nl==nnl&&lb==b)||nl<=0)break;
					r-=y-x[nl];
					y=x[nl];
					if(r<0)break;
					if(b>=a[nl]){
						b+=a[nl];
						nnl=nl;
						nl=nl-1;
					}else{
						nnl=nl;
						ft=1;
					}
					lb=b;
				}
			}
			if(i==q)cout<<b;
			else cout<<b<<' ';
		}
		cout<<'\n';
	}
} 
