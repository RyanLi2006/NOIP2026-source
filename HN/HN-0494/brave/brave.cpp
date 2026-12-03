#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
struct S{
	int mw,xb;
}x[N];
int C,T,a[N],lj,rj,qs,fx,vis;
bool cmp(S x,S y){
	return x.xb<y.xb;
}
int main(){
	freopen("brave1.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i].xb;
			x[i].mw=i;
		}
		sort(x+1,x+1+n,cmp);
		while(q--){
			int b,y,tm,dq;
			cin>>b>>y>>tm;
			dq=b;
			fx=1;
			vis=lj=rj=0;
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)>>1;
				if(x[mid].xb<y) l=mid+1;
				else r=mid;
			}
			qs=min(l,n);
			cout<<qs<<' ' ;
			if(qs>n){
				cout<<b;
				continue;
			}
			while(tm){
				if(fx==1){
					int xb=x[y+rj].xb,mw=x[y+rj].mw;
					if(b>=a[mw]){
						if(tm<xb-dq) break;
						b+=a[mw],tm-=xb-dq,dq=xb,rj++,vis=0;
					}
					else fx=2,lj++,vis++;
				}else{
					int xb=x[y-lj].xb,mw=x[y-lj].mw;
					if(b>=a[mw]){;
						if(tm<dq-xb) break;
						b+=a[mw],tm-=dq-xb,dq=xb,lj++,vis=0;
					}
					else fx=1,rj++,vis++;
				}
				if(vis>=2) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
    return 0;
}
