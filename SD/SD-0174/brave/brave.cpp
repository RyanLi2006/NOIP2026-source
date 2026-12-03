#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t;
int n,qq;
int a[N];
int x[N];
int ma[N][20];
int q[N];
int lggg2[N];
int query(int l,int r){
	int k=lggg2[r-l+1];
	return max(ma[l][k],ma[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	lggg2[1]=0;
	for(int i=2;i<=500000;i++) lggg2[i]=lggg2[i/2]+1;
	for(int _=1;_<=t;_++){
		cin>>n>>qq;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ma[i][0]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int k=1;k<=19;k++){
			for(int i=1;i<=n;i++){
				if(i+(1<<k)-1<=n) ma[i][k]=max(ma[i][k-1],ma[i+(1<<(k-1))][k-1]);
			}
		}
		for(int i=1;i<=n;i++) q[i]=q[i-1]+a[i];
		while(qq--){
			int b,l,r,ti,wzl,wzr;
			bool p=1;
			cin>>b>>l>>ti;
			r=l;
			int ll=1,rr=n;
			while(ll<=rr){
				int mid=ll+rr>>1;
				if(x[mid]>l) rr=mid-1;
				else ll=mid+1;
			}
			if(ll==n+1){
				cout<<b<<' ';
				continue;
			}else{
				wzr=ll;
				wzl=ll-1;
			}
			while(ti>0){
				if(!(wzr<=n&&a[wzr]<=b||wzl>=1&&a[wzl]<=b)) break;
				if(p==1){
					if(wzr>n) break;
					bool bj=0;
					for(int k=lggg2[n-wzr+1];k>=0;k--){
						if(wzr+(1<<k)-1<=n&&ma[wzr][k]<=b&&x[wzr+(1<<k)-1]-r<=ti){
							bj=1;
							ti-=(x[wzr+(1<<k)-1]-r);
							int wzrr=wzr;
							wzr+=(1<<k);
							r=x[wzr-1];
							b+=q[wzr-1]-q[wzrr-1];
						}
					}
					if(bj){
						if(wzr>n) break;
						if(x[wzr]-r>ti) break;
						ti-=x[wzr]-r;
						r=x[wzr];
					}
					else{
						if(wzr>n) break;
						if(x[wzr]-r>ti) break;
						ti-=x[wzr]-r;
//						cout<<"1:"<<wzr<<' '<<r<<' '<<x[wzr]<<'\n';
						r=x[wzr];
						p=0;
						ti-=r-l;
					}
//					cout<<ti<<' '<<l<<' '<<r<<' '<<wzl<<' '<<wzr<<'\n';
				}else{
					if(wzl<1) break;
					bool bj=0;
					for(int k=lggg2[wzl];k>=0;k--){
						if(wzl-(1<<k)+1>=1&&query(wzl-(1<<k)+1,wzl)<=b&&l-x[wzl-(1<<k)+1]<=ti){
							bj=1;
							ti-=l-x[wzl-(1<<k)+1];
							int wzll=wzl;
							wzl-=(1<<k);
							l=x[wzl+1];
							b+=q[wzll]-q[wzl];
						}
					}
					if(bj){
						if(wzl<1) break;
						if(l-x[wzl]>ti) break;
						ti-=l-x[wzl];
						l=x[wzl];
					}else{
						if(wzl<1) break;
						if(l-x[wzl]>ti) break;
						ti-=l-x[wzl];
						l=x[wzl];
						p=1;
						ti-=r-l;						
					}
				}
			}
			cout<<b<<' ';
		}
		if(t) cout<<'\n';
	}
	return 0;
}

