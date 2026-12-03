#include<bits/stdc++.h>
using namespace std;
struct qry{
	long long b,y,r,ans;
	int id;
}b[600010];
int cid,t,n,q;
long long a[600010],x[600010];
long long bf[600010],nxt[600010],las[600010];
bool cmp(qry x,qry y){
	return x.b<y.b;
}
bool cmp1(qry x,qry y){
	return x.id<y.id;
}
bool cmp2(qry x,qry y){
	return x.y<y.y;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>cid>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			bf[i]=bf[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			long long x,y,z;
			cin>>x>>y>>z;
			b[i]={x,y,z,x,i};
		}
		if(cid>=15&&cid<=17){
			int rt=0;
			sort(b+1,b+q+1,cmp);
			a[n+1]=0;
			x[n+1]=1e18;
			for(int i=1;i<=q;i++){
//				if(b[i].id==4){
//					cout<<b[i].b<<" "<<a[rt+1]<<endl;
//				}
				while(rt<=n&&a[rt+1]<=b[i].b+bf[rt]){
					rt++;
				}
				int l=0,r=rt;
				while(l<r){
					int mid=(l+r+1)/2;
					if(x[mid]-b[i].y<=b[i].r)l=mid;
					else r=mid-1;
				}
				b[i].ans+=bf[l];
			}
			sort(b+1,b+q+1,cmp1);
			for(int i=1;i<=q;i++){
				cout<<b[i].ans<<' ';
			}
			cout<<'\n';
		}else{
			int lc=1;
			sort(b+1,b+q+1,cmp2);
			a[n+1]=0;
			x[n+1]=1e18;
			a[0]=0;
			x[0]=-1e18;
			bool pb=0;
			for(int i=1;i<=q;i++){
				for(int j=1;j<=n;j++){
					nxt[j]=j+1;
					las[j]=j-1;
				}
				bool dir=1;
				while(lc<=n&&x[lc]<b[i].y)lc++;
				long long nowt=0,nx=b[i].y,na=b[i].b;
				int nlc=lc;
				while(abs(x[nlc]-nx)+nowt<=b[i].r){
//					cout<<nlc<<" "<<nx<<" "<<na<<" "<<dir<<endl;
					nowt+=abs(x[nlc]-nx);
					nx=x[nlc];
					if(na>=a[nlc]){
						na+=a[nlc];
						nxt[las[nlc]]=nxt[nlc];
						las[nxt[nlc]]=las[nlc];
						if(dir)nlc=nxt[nlc];
						else nlc=las[nlc];
						pb=0;
					}else{
						if(pb)break;
						if(dir){
							nlc=las[nlc];
						}else{
							nlc=nxt[nlc];
						}
						dir=!dir;
						pb=1;
					}
				}
//				cout<<b[i].id<<endl;
				b[i].ans=na;
			}
			sort(b+1,b+q+1,cmp1);
			for(int i=1;i<=q;i++){
				cout<<b[i].ans<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
