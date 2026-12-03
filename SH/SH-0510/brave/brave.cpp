#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,lr,nw,i,cz[500005],vis[500005],nj[500005],nn[500005],ll,rr,mid;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(i=1;i<=n;i++) cin >> a[i];
		for(i=1;i<=n;i++) cin >> x[i];
		if(c<=14){
			while(q--){
				cin >> b >> y >> r;
					for(i=1;i<=n;i++) cz[i]=vis[i]=1;
					lr=1;
					for(i=1;x[i]<y&&i<=n;i++) continue;
					for(i;r-abs(x[i]-y)>=0&&i<=n&&i>=1;i+=lr){
						r-=abs(x[i]-y);
						y=x[i];
						if(!cz[i]) continue;
						else{
							if(a[i]<=b){
								cz[i]=0;
								b+=a[i];
							}else{
								if(!vis[i]) break;
								vis[i]=0;
								lr=-lr;
							}
						}
					}
				cout << b << ' ';
			}
		}
		if(c==15||c==16||c==17){
			nn[1]=nj[1]=a[1];
			for(int i=2;i<=n;i++){
				nn[i]=max(nn[i-1],a[i]-nj[i-1]);
				nj[i]=nj[i-1]+a[i];
			}
			while(q--){
				cin >> b >> y >> r;
				ll=1;rr=n;
				while(ll<=rr){
					mid=(ll+rr+1)/2;
					if(nn[mid]<=b&&x[mid]-y<=r) ll=mid+1;
					else rr=mid-1;
				}
				cout << b+nj[rr] << ' ';
			}
		}
		cout << '\n';
	}
	return 0;
}
