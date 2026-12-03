#include<bits/stdc++.h>
using namespace std;
const int N=5e5+2;
int a[N],x[N];
int op=1;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int sum=0;
	while(t--){
		int n,q;
		cin>>n>>q;
		sum+=q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int lef=1,rig=n;
			int mid;
			while(lef<=rig){
				mid=(lef+rig)/2;
				if(x[mid]<=y) lef=mid+1;
				else rig=mid-1;
			}
			rig++;
			if(rig>n){
				cout<<b<<" ";
				continue;
			}
			int ip=rig,op=1,nl=rig-1,nr=rig;
			r-=x[ip]-y;
			if(r<0) continue;
			else if(b<a[ip]) op=-op;
			else b+=a[ip];
			while(true){
				if(op==1){
					while(ip<=n-1&&b>=a[ip+1]&&r>=x[ip+1]-x[ip]) ip++,b+=a[ip],r-=x[ip]-x[ip-1];
					if(r<0||ip==n){
						cout<<b<<" ";
						break;
					}
					else op=-op,nr=ip,ip=nl;
				}
				if(op==-1){
					while(ip>=2&&b>=a[ip-1]&&r>=x[ip]-x[ip-1]) ip--,b+=a[ip],r-=x[ip+1]-x[ip];
					if(r<0||ip==n){
						cout<<b<<" ";
						break;
					}
					else op=-op,nl=ip,ip=nr;
				}
			}
			if(r>=0&&ip!=1&&ip!=n) cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
