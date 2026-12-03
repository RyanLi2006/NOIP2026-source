#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
long long c,t,n,q,a[500010],x[500010],vis[500010],ans[500010];
signed main(){
	ios
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>a[i];
		for(long long i=1;i<=n;i++)cin>>x[i];
		long long cnta=0;
		while(q--){
			long long b,y,r,pos=0;
			cin>>b>>y>>r;
			if(y<x[1])pos=1,r-=x[1]-y,y=x[1];
			else if(y>x[n]){
				ans[++cnta]=b;
				continue;
			}else{
				pos=lower_bound(x+1,x+n+1,y)-x;
				r-=x[pos]-y;
			}	              
//			cout<<"*"<<pos<<" "<<r<<"\n";      	
			while(1){
				long long f=0;
				while(pos<=n&&b>=a[pos]&&r>=0){
					f=1;
					if(!vis[pos])b+=a[pos],vis[pos]=1;
					pos++;
					r-=x[pos]-x[pos-1];
//					cout<<"r "<<pos<<" "<<b<<" "<<r<<"\n";
				}
				if(r<0||pos<1||pos>n)break;
				--pos,r-=x[pos+1]-x[pos];
				while(pos>=1&&b>=a[pos]&&r>=0){
					f=1;
					if(!vis[pos])b+=a[pos],vis[pos]=1;
					pos--;
					r-=x[pos+1]-x[pos];
//					cout<<"l "<<pos<<" "<<b<<" "<<r<<"\n";
				}
//				cout<<pos<<" "<<b<<" "<<r<<"\n";
				if(!f||r<0||pos<1||pos>n)break;
				++pos,r-=x[pos]-x[pos-1];
			}
			ans[++cnta]=b;
			for(long long i=1;i<=n;i++)vis[i]=0;
		}
		cout<<ans[1];
		for(long long i=2;i<=cnta;i++)cout<<" "<<ans[i];
		cout<<"\n";
	}
	return 0;
}
 