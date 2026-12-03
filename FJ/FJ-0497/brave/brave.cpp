#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N];
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			ll sum,p,ti;
			cin>>sum>>p>>ti;
			int pl=0,pr=n+1,l=1,r=n,mid,op=1;
			while(l<=r){
				mid=(l+r)>>1;
				if(x[mid]>p){
					pr=mid;
					r=mid-1;
				}else l=mid+1;
			}
			pl=pr-1;
			bool las=true;
			while(ti){
				if(op){
					if(pr>n) break;
					if(x[pr]-p<=ti){
						ti-=x[pr]-p;
						p=x[pr];
						if(sum>=a[pr]){
							sum+=a[pr];
							pr++;
							las=true;
						}else{
							if(!las) break;
							las=false;
							op=0;
						}
					}else break;
				}else{
					if(pl<1) break;
					if(p-x[pl]<=ti){
						ti-=p-x[pl];
						p=x[pl];
						if(sum>=a[pl]){
							sum+=a[pl];
							pl--;
							las=true;
						}else{
							if(!las) break;
							las=false;
							op=1;
						}
					}else break;
				}
			}
			if(i<q) cout<<sum<<' ';
			else cout<<sum;
		}
		if(j<t) cout<<'\n';
	}
	return 0;
}
