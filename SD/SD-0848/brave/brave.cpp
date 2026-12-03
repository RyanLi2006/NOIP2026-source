#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[500005],x[500005];
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int _=0;_<t;_++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			ll r1=lower_bound(x+1,x+n+1,y)-x;
			ll l1=r1-1;
			if(y>x[n]) r1=n+1;
			ll rx=x[r1],c=1;
			ll lx=x[l1];
			while(r>=0 && (b>=a[l1] || b>=a[r1])){
				if(c==1){
					if(r1>n) break;
					r=r-rx+y;
					y=rx;
					if(r<0) break;
					if(b>=a[r1]) {
					    b+=a[r1];
					    r1++;
					}else{
						c=0;
					}
					rx=x[r1];
				}else{
					if(l1<1) break;
				    r=r-y+lx;
				    y=lx;
					if(r<0) break;
					if(b>=a[l1]) {
					    b+=a[l1];
					    l1--;	
					}else{
						c=1;
					}	
					lx=x[l1];
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}

