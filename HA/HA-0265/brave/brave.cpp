#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=500005;
ll T,n,a[N],x[N],q,b,y,t,c;
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c;cin>>T;
	while(T--){
		cin>>n>>q;for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){
			static ll s[N],s2[N],s3[N];
			for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;i++)s3[i]=max(s3[i-1],a[i]-s[i-1]);
			for(int i=2;i<=n;i++)s2[i]=s2[i-1]+x[i]-x[i-1];
			while(q--){
				cin>>b>>y>>t;
				t-=x[1]-y;
				int pl1=upper_bound(s2+1,s2+n+1,t)-s2-1,pl2=upper_bound(s3+1,s3+n+1,b)-s3-1;
				cout<<s[min(pl1,pl2)]+b<<" ";
			}
			cout<<"\n";
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<" ";continue;	
			}
			ll pl=lower_bound(x+1,x+n+1,y)-x,l,r;bool op=1;int fail=0;l=pl,r=pl-1;
			t-=x[pl]-y;
			while(t>=0&&fail<2){
				if(op){
					if(b>=a[r+1]){
						b+=a[++r];t-=x[r+1]-x[r];fail=0;
						if(r>=n)break;
					}else{
						if(l<=1)break;
						t-=x[r+1]-x[l-1];fail++;op^=1;
					}
				}else{
					if(b>=a[l-1]){
						b+=a[--l];t-=x[l]-x[l-1];fail=0;
						if(l<=1)break;
					}else{
						if(r>=n)break;
						t-=x[r+1]-x[l-1];fail++;op^=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
