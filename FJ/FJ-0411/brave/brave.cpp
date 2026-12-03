#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,d[500005],u[500005],s[500005];
struct lk{
	ll f,x,nxt,lst;
}a[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].f;
			a[i].nxt=i+1;
			a[i].lst=i-1;
		}
		for(int i=1;i<=n;i++) cin>>a[i].x;
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				s[i]=s[i-1]+a[i].f;
				u[i]=max(u[i-1],a[i].f-s[i]);
			}
			for(int i=1;i<=q;i++){
				ll b,y,r,l1=1,r1=n,l2=1,r2=n;
				cin>>b>>y>>r;
				while(l1<=r1){
					ll mid=(l1+r1)/2;
					if(b>=u[mid]) l1=mid+1;
					else r1=mid-1;
				}
				while(l2<=r2){
					ll mid=(l2+r2)/2;
					if(a[mid].x-y<=r) l2=mid+1;
					else r2=mid-1;
				}
				//cout<<endl<<b<<"abcd"<<endl;
				//cout<<l1<<' '<<r1<<' '<<l2<<' '<<r2<<endl;
				cout<<b+s[min(r1,r2)]<<endl;
			}
		}
		else{
			for(int i=1;i<=q;i++){
				ll b,y,r,sto=1,fl=0,nw;
				cin>>b>>y>>r;
				for(int j=1;j<=n;j++){
					d[j]=0;
					if(a[j].x>y&&!fl) fl=j;
				}
				if(a[fl].x-y>r){
					cout<<b<<endl;
					continue;
				}
				r-=(a[fl].x-y);
				nw=fl;
				while(r>=0){
					d[nw]++;
					if(b>=a[nw].f) b+=a[nw].f,a[a[nw].lst].nxt=a[nw].nxt,a[a[nw].nxt].lst=a[nw].lst;
					else{
						sto^=1;
						if(d[nw]==2){
							break;
						}
					}
					if(a[nw].nxt>n||a[nw].lst<1) break;
					if(sto) r-=(a[a[nw].nxt].x-a[nw].x),nw=a[nw].nxt;
					else r-=(a[nw].x-a[a[nw].lst].x),nw=a[nw].lst;
				}
				cout<<b<<endl;
			}
		}
	}
	return 0;
}
