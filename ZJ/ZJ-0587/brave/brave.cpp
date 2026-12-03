#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+6;
int C,T,n,q,a[maxn],minr=0,gjl,b[maxn],newb[maxn],ctot=0,c[maxn],dtot=0,d[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		ctot=0;
		dtot=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>b[i];
			c[++ctot]=b[i];
		}
		sort(c+1,c+1+ctot);
		c[0]=-1e9-7;
		for(int i=1;i<=n;i++){
			if(c[i]!=c[i-1])d[++dtot]=c[i];
		}
		for(int i=1;i<=q;i++){
			int B,y,r;
			cin>>B>>y>>r;
			gjl=B;
			int should=lower_bound(d+1,d+1+dtot,y)-d;
			if(should>n){
				cout<<gjl<<" ";
				continue;
			}
			int l=should,R=n,can=b[should];
			while(l<=R){
				int mid=(l+R)/2;
				if(b[mid]-y<=r){
					can=b[mid];
					l=mid+1;
				}else R=mid-1;
			}
			if(can<=y){
				cout<<gjl<<" ";
				continue;
			}
			if(can-y>r){
				cout<<gjl<<" ";
				continue;
			}
			int to=lower_bound(d+1,d+1+dtot,can)-d;
			int maxr=y;
			bool flag=true;
			for(int i=should;i<=to;i++){
				if(a[i]>gjl){
					flag=false;
					maxr=i;
					break;
				}else{
					maxr=i;
					gjl+=a[i];
				}
			}
			if(flag){
				cout<<gjl<<" ";
				continue;
			}
			r=r-b[maxr]+y;
			l=1,R=maxr,can=y;
			while(l<=R){
				int mid=(l+R)/2;
				if(b[mid]-b[maxr]<=r){
					can=b[mid];
					R=mid-1;
				}else l=mid+1;
			}
			to=lower_bound(d+1,d+1+dtot,can)-d;
			for(int i=should-1;i>=to;i--){
				if(a[i]>gjl)break;
				else gjl+=a[i];
			}
			cout<<gjl<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
