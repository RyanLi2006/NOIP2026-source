//SN-0202 西安铁一中学 王圣凯 
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5;
int n,q,a[N],x[N],s[N],ss[N];
void sol(){
	cin>>n>>q;for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		int r=upper_bound(x+1,x+n+1,y)-x,l=r-1,op=1;
		while(true){
			if(op==1){
				while(r<=n&&b>=a[r]&&t>=(x[r]-y))b+=a[r],t-=(x[r]-y),y=x[r],r++;
				if(r==n+1 || l==0)break;
				if(r<=n&&b>=a[r])break;
				t-=(x[r]-y);y=x[r];
				if(t<y-x[l] || b<a[l])break;
				t-=(y-x[l]);b+=a[l];y=x[l];l--;op=-1;
			}else{
				while(l>0&&b>=a[l]&&t>=(y-x[l]))b+=a[l],t-=(y-x[l]),y=x[l],l--;
				if(l==0 || r==n+1)break;
				if(l>0&&b>=a[l])break;
				t-=(y-x[l]);y=x[l];
				if(t<x[r]-y || b<a[r])break;
				t-=(x[r]-y);y=x[r];b+=a[r],r++;op=1;
			}
		}cout<<b;if(q==0)cout<<'\n';else cout<<' ';
	}
}
void wkC(){
	cin>>n>>q;for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i],ss[i]=s[i];
	for(int i=n;i;i--)s[i]=s[i-1]-a[i];for(int i=2;i<=n;i++)s[i]=min(s[i-1],s[i]);
	while(q--){
		int b,y,t;cin>>b>>y>>t;
		int p=0;
		for(int j=1<<20;j;j>>=1){
			if(p+j<=n&&s[p+j]+b>=0&&t>=x[p+j]-y)p+=j;
		}cout<<b+ss[p];if(q==0)cout<<'\n';else cout<<' ';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;
	for(int i=1;i<=t;i++){if(c>=15&&c<=17)wkC();else sol();}
	return 0;
}

