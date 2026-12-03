#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,T,n,q,x[N],a[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r,nx;
			cin>>b>>y>>r;
			int L=1,R=n;
			while(L<=R){
				int mid=(L+R)>>1;
				if(x[mid]>=y)R=mid-1;
				else L=mid+1;
			}
			nx=R+1;
			int inix=nx;
			int dire=1;
			while(r>0&&nx<=n&&nx>=1){
				r-=abs(x[nx]-y);
				if(r<0)break;
				y=x[nx];
				if(dire){
					if(a[nx]<=b){
						b+=a[nx];
						nx++;
					}else{
						dire=0;
						nx=inix-1;
					}
				}else{
					if(a[nx]<=b){
						b+=a[nx];
						nx--;
					}else{
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
