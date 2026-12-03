#include<bits/stdc++.h>
#define int long long 
using namespace std;
int t,n,q,a[100005],x[100005],b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int ri=lower_bound(x+1,x+n+1,y)-x-1;
			int le=ri++,f=0,t=1;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			while(f<=1){
				if(t==1){
					if(r>=x[ri]-y){
						r-=x[ri]-y;
						y=x[ri];
						if(a[ri]<=b){
							b+=a[ri];
							ri++;
							f=0;
						} else t^=1,f++;
					} else r=0;
				} else {
					if(r>=y-x[le]){
						r-=y-x[le];
						y=x[le];
						if(a[le]<=b){
							b+=a[le];
							le--;
							f=0;
						} else t^=1,f++;
					} else r=0;
				}
				if(r==0) f=2;
				if(t==1&&ri==n+1) f=2;
				if(t==0&&le==0) f=2;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
