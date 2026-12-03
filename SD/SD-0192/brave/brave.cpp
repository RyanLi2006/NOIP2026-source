#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,x[502020],a[505050],c,t,b,y,r,ll,rr,mid,nxtl,nxtr,cur;
bool fail1,fail2,dir;
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e17;x[n+1]=1e17;
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			ll=0,rr=n+1;
			while(ll<rr){
				mid=ll+rr>>1;
				if(y<x[mid])rr=mid;
				else ll=mid+1;
			}
			nxtl=ll-1;nxtr=ll;cur=ll;
			dir=0;fail1=0;fail2=0;
			while(1){
				if(fail1&fail2)break;
				r-=abs(y-x[cur]);
				if(r<0)break;
				if(dir==0){
					if(b>=a[cur]){
						fail1=fail2=0;
						b+=a[cur];
						y=x[cur];
						cur++;
					}else{
						fail1=1;
						nxtr=cur;
						cur=nxtl;
						dir^=1;
					}
				}else{
					if(b>=a[cur]){
						fail2=fail1=0;
						b+=a[cur];
						y=x[cur];
						cur--;
					}else{
						fail2=1;
						nxtl=cur;
						cur=nxtr;
						dir^=1;
					}
				}
				if(cur>n||cur<0)break; 
			}
			cout<<b<<" ";
		}cout<<"\n";
	}return 0;
}// God Machine blesses me !
