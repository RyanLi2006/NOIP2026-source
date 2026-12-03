#include<iostream>
#include<math.h>
using namespace std;

const int vn=500005;
long long cid,t,n,q,pos[vn],llnk[vn],rlnk[vn],a[vn],ned[vn],sum[vn];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cid>>t;
	while(t--){
		cin>>n>>q;
		pos[0]=-2e9;
		pos[n+1]=2e9;
		a[0]=-1;
		a[n+1]=-1;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		if(cid<=14||cid>=18){
			while(q--){
				long long sta,pox,tme,dir=1;
				cin>>sta>>pox>>tme;
				for(int i=1;i<=n;i++) llnk[i]=i-1,rlnk[i]=i+1;
				for(int i=1;i<=n+1;i++){
					if(pox>pos[i-1]&&pox<pos[i]){
						tme-=pos[i]-pox,pox=i;
						break;
					}
				}
				while(tme>=0){
					if(pox<1||pox>n||tme<0) break;
					//cout<<pox<<"\n";
					if(sta>=a[pox]){
						sta+=a[pox];
						llnk[rlnk[pox]]=llnk[pox];
						rlnk[llnk[pox]]=rlnk[pox];
					}
					else dir*=-1;
					if(dir==-1&&sta<a[pox]&&sta<a[llnk[pox]]) break;
					if(dir==1&&sta<a[pox]&&sta<a[rlnk[pox]]) break;
					if(dir==1) tme-=pos[rlnk[pox]]-pos[pox],pox=rlnk[pox];
					else tme-=pos[pox]-pos[llnk[pox]],pox=llnk[pox];
				}
				cout<<sta<<" ";
			}
		}
		else if(15<=cid&&cid<=17){
			ned[1]=a[1];
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=2;i<=n;i++){
				if(ned[i-1]+sum[i-1]>=a[i]) ned[i]=ned[i-1];
				else ned[i]=a[i]-sum[i-1];
			}
			while(q--){
				long long sta,pox,tme;
				cin>>sta>>pox>>tme;
				if(sta<a[1]||pos[1]-pox>tme){
					cout<<sta<<" ";
					continue;
				}
				int l=1,r=n,as,mid;
				while(l<=r){
					mid=(l+r)>>1;
					if(tme>=pos[mid]-pox&&sta>=ned[mid]) as=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<sta+sum[as]<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
