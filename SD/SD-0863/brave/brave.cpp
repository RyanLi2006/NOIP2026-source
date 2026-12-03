#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],b,y,r; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int j=lower_bound(x+1,x+n+1,y)-x,i=j-1,tmp=b;
			while(j<=n&&i>=0){
				while(j<=n&&b>=a[j]&&r-(x[j]-y)>=0)b+=a[j],r-=(x[j]-y),y=x[j],j++;
				if(j>n||r-(x[j]-y)<=0) break;
				r-=(x[j]-y);
				y=x[j];
				while(i>0&&b>=a[i]&&r-(y-x[i])>=0) b+=a[i],r-=(y-x[i]),y=x[i],i--;
				if(i<=0||r-(y-x[i])<=0) break;
				r-=(y-x[i]);
				y=x[i];
				if(b==tmp) break;
				tmp=b;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
