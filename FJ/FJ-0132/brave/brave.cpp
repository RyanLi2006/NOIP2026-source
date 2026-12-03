/*



*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500010],x[500010],dp[500010],qz[500010];
int bl(int b,int y,int t){
	int p=lower_bound(x+1,x+n+1,y)-x,l,r,f,bb=b;
	if(p>n)
		return b;
	else if(b>=a[p]&&y+t>=x[p])
		b+=a[p],t-=(x[p]-y),l=r=p,f=1,y=x[p];
	else if(p==1)
		return b;
	else if(b>=a[p-1]&&x[p]-x[p-1]+x[p]-y<=t)
		b+=a[p-1],t-=(x[p]-x[p-1]+x[p]-y),l=r=p-1,f=-1,y=x[p-1];
	else
		return b;
	for(int o=1;o<=2*n;o++){
		if(f==1){
			if(r==n)
				return b;
			else if(b>=a[r+1]&&y+t>=x[r+1])
				b+=a[r+1],t-=(x[r+1]-y),r++,y=x[r];
			else if(y+t<x[r+1])
				return b;
			else
				t-=(x[r+1]-y),y=x[r+1],f=-1;
		}else{
			if(l==1)
				return b;
			else if(b>=a[l-1]&&y-t<=x[l-1])
				b+=a[l-1],t-=(y-x[l-1]),l--,y=x[l];
			else if(y-t>x[l-1])
				return b;
			else
				t-=(y-x[l-1]),y=x[l-1],f=1;
		}
		if(b>=30&&((c>=10&&c<=12))){
			if(f==-1){
				p=lower_bound(x+1,x+n+1,y-t)-x;
				return bb+qz[r]-qz[p-1];
			}else{
				p=upper_bound(x+1,x+n+1,y+t)-x-1;
				return bb+qz[p]-qz[l-1];
			}
		}
	}
	return b;
}
void wk(){
	qz[1]=dp[1]=a[1];
	for(int i=2;i<=n;dp[i]=max(dp[i-1],a[i]-qz[i-1]),qz[i]=qz[i-1]+a[i],i++);
	while(q--){
		int b,y,t;
		cin>>b>>y>>t;
		int p1=upper_bound(x+1,x+n+1,y+t)-x-1;
		int p2=upper_bound(dp+1,dp+n+1,b)-dp-1;
		int p=min(p1,p2);
		cout<<b+qz[p];
		if(q)
			cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;cin>>a[i],qz[i]=qz[i-1]+a[i],i++);
		for(int i=1;i<=n;cin>>x[i],i++);
		if((c>=15&&c<=17)){
			wk();
			continue;
		}
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			cout<<bl(b,y,t);
			if(q)
				cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

