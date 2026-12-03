#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],sum[500010],x[500010],l[500010],r[500010],bb[500010],ww[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			x[0]=x[1];
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
				ww[i]=x[i]-x[0];
				if(bb[i-1]+sum[i-1]>=a[i]) bb[i]=bb[i-1];
				else bb[i]=a[i]-sum[i-1];
			}
			while(q--){
				int b,y,w;
				cin>>b>>y>>w;
				w-=x[1]-y;
				int res1=upper_bound(bb+1,bb+n+1,b)-bb-1;
				int res2=upper_bound(ww+1,ww+n+1,w)-ww-1;
				cout<<sum[min(res1,res2)]+b<<' ';
			}
			cout<<'\n';
		}
	}else{
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				int b,y,w;
				cin>>b>>y>>w;
				if(y>x[n]){
					cout<<b<<' ';
					continue;
				}
				for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1;
				int fx=1,p=lower_bound(x+1,x+n+1,y)-x-1,flag=0;
				l[n+2]=p,r[n+2]=p+1,x[n+2]=y,a[n+2]=0;
				r[p]=n+2,l[p+1]=n+2;
				p=n+2;
				while(((fx>0&&(r[p]<=n||r[p]==n+2)&&(x[r[p]]-x[p]<=w)))||(fx<0&&l[p]>0&&(x[p]-x[l[p]]<=w))){
					if(fx>0){
						w-=x[r[p]]-x[p];
						if(b>=a[r[p]]){
							b+=a[r[p]];
							l[r[p]]=l[p];
							r[l[p]]=r[p];
							p=r[p];
							flag=0;
						}else{
							if(flag==1) break;
							w-=x[r[p]]-x[p];
							fx=-fx;
							flag=1;
						}
					}else{
						w-=x[p]-x[l[p]];
						if(b>=a[l[p]]){
							b+=a[l[p]];
							r[l[p]]=r[p];
							l[r[p]]=l[p];
							p=l[p];
							flag=0;
						}else{
							if(flag==1) break;
							w-=x[p]-x[l[p]];
							fx=-fx;
							flag=1;
						}
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
