#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
int f(int b,int y,int r){
	int p=1,rr=lower_bound(x+1,x+1+n,y)-x,ll=rr-1,k=0;
	while(1){
		if(p==1){
			int g=x[rr]-y;
			if(r>=g)r-=g,y=x[rr];
			else break;
			if(a[rr]<=b)b+=a[rr++],k=0;
			else p=0,k++;
			if(rr>n || k==2)break;
		}else{
			int g=y-x[ll];
			if(r>=g)r-=g,y=x[ll];
			else break;
			if(a[ll]<=b)b+=a[ll--],k=0;
			else p=1,k++;
			if(ll<1 || k==2)break;
		}
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<f(b,y,r)<<' ';
		}
		cout<<endl;
	}
	return 0;
}
