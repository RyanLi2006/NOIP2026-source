#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=500009;
ll c,T,n,q,a[N],x[N],s[N],d[N],f[N],k;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;k=0;
		for(ll i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		if(c<=9){
			for(ll i=1;i<=q;i++){
				ll b,y,cnt;
				cin>>b>>y>>cnt;
				ll x1=lower_bound(x+1,x+1+n,y)-x;
				if(cnt<x[x1]-y||x[n]<y){cout<<b<<' ';continue;}
				cnt-=(x[x1]-y);
				ll l=x1,r=x1-1,tmpl=x1,tmpr=x1-1,cnt1=0,ans=b;
				//cout<<l<<' '<<r<<'\n';
				for(ll j=1;j;j++){
					if(j&1) while(a[r+1]-s[r]<=b-s[l-1]&&r+1<=n) r++;
					else while(a[l-1]+s[l-1]<=b+s[r]&&l-1>=1) l--;
					//cout<<l<<' '<<r<<'\n';
					//cout<<ans<<' ';
					if(l==tmpl&&r==tmpr&&a[l-1]+s[l-1]>b+s[r]&&a[r+1]-s[r]>b-s[l-1]){cout<<ans<<' ';break;}
					cnt1+=x[min(r+1,n)]-x[min(l-1,1ll)];
					if(cnt1>cnt){
						cnt1-=(x[min(r+1,n)]-x[min(l-1,1ll)]);
						//cout<<cnt<<' '<<cnt1<<' ';
						//cout<<s[max(upper_bound(x+1,x+1+n,cnt-cnt1+x[l])-(x+1),l-1)]<<' '<<s[l-1]<<' ';
						cout<<ans+((j&1)?s[upper_bound(x+1,x+1+n,cnt-cnt1+x[l])-(x+1)]-s[l-1]:s[min(r+1,n)]-s[lower_bound(x+1,x+1+n,cnt1-cnt+x[min(r+1,n)])-(x-1)])<<' ';
						break;
					}
					if(tmpl!=1&&l==1){cout<<ans+s[tmpl-1]<<' ';break;}
					if(tmpr!=n&&r==n){cout<<ans+s[r]-s[tmpr]<<' ';break;}
					ans+=(s[tmpl-1]-s[l-1]+s[r]-s[tmpr]);
					tmpl=l;tmpr=r;
				}
			}
			cout<<'\n';
		}
		else if(c>=10&&c<=12){
			for(ll i=1;i<=q;i++){
				ll b,y,cnt;
				cin>>b>>y>>cnt;
				ll x1=lower_bound(x+1,x+1+n,y)-x;
				if(cnt<x[x1]-y||x[n]<y){cout<<b<<' ';continue;}
				cnt-=(x[x1]-y);
				ll l=x1,r=x1-1,tmpl=x1,tmpr=x1-1,cnt1=0,ans=b;
				//cout<<l<<' '<<r<<'\n';
				for(ll j=1;j;j++){
					if(j&1) while(a[r+1]-s[r]<=b-s[l-1]&&r+1<=n&&r<=x1+50) r++;
					else while(a[l-1]+s[l-1]<=b+s[r]&&l-1>=1&&l>=x1-50) l--;
					//cout<<l<<' '<<r<<'\n';
					//cout<<ans<<' ';
					if(l==tmpl&&r==tmpr&&a[l-1]+s[l-1]>b+s[r]&&a[r+1]-s[r]>b-s[l-1]){cout<<ans<<' ';break;}
					cnt1+=x[min(r+1,n)]-x[min(l-1,1ll)];
					if(cnt1>cnt){
						cnt1-=(x[min(r+1,n)]-x[min(l-1,1ll)]);
						//cout<<cnt<<' '<<cnt1<<' ';
						//cout<<s[max(upper_bound(x+1,x+1+n,cnt-cnt1+x[l])-(x+1),l-1)]<<' '<<s[l-1]<<' ';
						cout<<ans+((j&1)?s[upper_bound(x+1,x+1+n,cnt-cnt1+x[l])-(x+1)]-s[l-1]:s[min(r+1,n)]-s[lower_bound(x+1,x+1+n,cnt1-cnt+x[min(r+1,n)])-(x-1)])<<' ';
						break;
					}
					if(tmpl!=1&&l==1||tmpl>=x1-50&&l<x1-50){cout<<ans+s[tmpl-1]<<' ';break;}
					if(tmpr!=n&&r==n||tmpr<=x1+50&&r>x1-50){cout<<ans+s[n]-s[tmpr]<<' ';break;}
					ans+=(s[tmpl-1]-s[l-1]+s[r]-s[tmpr]);
					tmpl=l;tmpr=r;
				}
			}
			cout<<'\n';
		}
	}
	return 0;
}
