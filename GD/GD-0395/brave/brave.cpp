#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],b[500005],qzh[500005],f[500005],x,y,z;
signed main(){
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],qzh[i]=f[i]=0;
		for(int i=1;i<=n;i++)cin>>b[i];
		if(c>=10&&c<=12){
			for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
			while(q--){
				cin>>x>>y>>z;
//				cout<<x<<' '<<y<<' '<<z<<endl;
				int l=lower_bound(b+1,b+1+n,y)-b-1;
				int r=l+1,fx=1,kk=0;
				for(;(fx==1||l>=1)&&(fx==-1||r<=n)&&kk<2&&x<30;){
					if(fx==1){
						if(b[r]-y>z)break;
						else z-=b[r]-y,y=b[r];
						if(x>=a[r]){
							x+=a[r];
							r++;
							kk=0;
						}else fx=-1,kk++;
					}else{
						if(y-b[l]>z)break;
						else z-=y-b[l],y=b[l];
						if(x>=a[l]){
							x+=a[l];
							l--;
							kk=0;
						}else fx=1,kk++;
					}
				}
				if(kk<2){
					if(fx==1&&r<=n){
						int hh=upper_bound(b+1,b+1+n,y+z)-b-1;
						x+=max(0ll,qzh[hh]-qzh[r-1]);
					}if(fx==-1&&l>=1){
						int hh=lower_bound(b+1,b+1+n,y-z)-b-1;
						x+=max(0ll,qzh[l]-qzh[hh]);
					}
				}
				cout<<x;
				if(q)cout<<' ';
			}cout<<"\n";
		}else if(c>=15&&c<=17){
			int x=0;
			for(int i=1;i<=n;i++){
				qzh[i]=qzh[i-1]+a[i];
				f[i]=max(f[i-1],a[i]-x);
				x+=a[i];
			}
			while(q--){
				cin>>x>>y>>z;
				int xx=upper_bound(b+1,b+1+n,y+z)-b-1;
				int yy=upper_bound(f+1,f+1+n,x)-f-1;
//				cout<<x<<' '<<y<<' '<<z<<' '<<b[2]<<' '<<xx<<' '<<yy<<endl;
				cout<<qzh[min(xx,yy)]+x;
				if(q)cout<<' ';
			}cout<<"\n";
		}else{
			while(q--){
				cin>>x>>y>>z;
				int l=lower_bound(b+1,b+1+n,y)-b-1;
//				cout<<l<<endl;
				int r=l+1,fx=1,kk=0;
				for(;(fx==1||l>=1)&&(fx==-1||r<=n)&&kk<2;){
					if(fx==1){
						if(b[r]-y>z)break;
						else z-=b[r]-y,y=b[r];
						if(x>=a[r]){
							x+=a[r];
							r++;
							kk=0;
						}else fx=-1,kk++;
					}else{
						if(y-b[l]>z)break;
						else z-=y-b[l],y=b[l];
						if(x>=a[l]){
							x+=a[l];
							l--;
							kk=0;
						}else fx=1,kk++;
					}
				}
				cout<<x;
				if(q)cout<<' ';
			}cout<<"\n";
		}
	}
	return 0;
}
