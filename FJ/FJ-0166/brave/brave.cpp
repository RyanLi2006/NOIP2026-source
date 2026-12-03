#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,b,y,t,a[500010],s[500010],x[500010],l[500010],r[500010],_;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-2e16;x[n+1]=2e16;
		r[n]=n+1;l[1]=0;
		for(int i=2;i<=n;i++){
			int sum=a[i]*2,t=i-1;
			while(sum>=a[t]&&t!=0){
				sum+=s[t]-s[l[t]];
				t=l[t];
			}
			l[i]=t;
		}
		for(int i=n-1;i>=1;i--){
			int sum=a[i]*2,t=i+1;
			while(sum>=a[t]&&t!=n+1){
				sum+=s[r[t]-1]-s[t-1];
				t=r[t];
			}
			r[i]=t;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			int L=lower_bound(x,x+n+2,y)-x-1,R=L+1;
			if(R==n+1||y+t<x[R]){
				cout<<b;
				if(i!=q)cout<<" ";
				continue;
			}
			for(int j=1;;j++){
				bool pd=0;
				if(x[R]-y<=t)t-=x[R]-y,y=x[R];
				else break;
				while(b>=a[R]){
					if(r[R]==n+1||x[r[R]]-y>t){
						int id=upper_bound(x+0,x+n+2,t+y)-x-1;
						b+=s[id]-s[R-1];
						pd=1;break;
					}
					else{
						t-=x[r[R]]-y;y=x[r[R]];
						b+=s[r[R]-1]-s[R-1];R=r[R];
					}
				}
				if(pd||b<a[L])break;
				if(y-x[L]<=t)t-=y-x[L],y=x[L];
				else break;
				while(b>=a[L]){
					if(l[L]==0||y-x[l[L]]>t){
						int id=lower_bound(x+0,x+n+2,y-t)-x;
						b+=s[L]-s[id-1];
						pd=1;break;
					}
					else{
						t-=y-x[l[L]];y=x[l[L]];
						b+=s[L]-s[l[L]];L=l[L];
					}
				}
				if(pd||b<a[R])break;
			}
			cout<<b;
			if(i!=q)cout<<" ";
		}
		cout<<"\n";
	}
} 
