#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 5e5+5;
ll r[N];
ll a[N],b[N],x[N],y[N],n,q,k,die;
ll d,s,h,jx,rx,lx;
ll sh[N],ch[N],mh[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	if(15<=c&&c<=17){
		int l1,l2;
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=1;i<=q;i++)
				scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
			for(int i=1;i<=n;i++){
				sh[i]=sh[i-1]+a[i];
				ch[i]=max(0ll,a[i]-sh[i-1]);
				mh[i]=max(mh[i-1],ch[i]);
			}
			for(int i=1;i<=q;i++){
				l1=upper_bound(x+1,x+1+n,y[i]+r[i])-x-1;
				l2=upper_bound(mh+1,mh+1+n,b[i])-mh-1;
				cout<<b[i]+sh[min(l1,l2)]<<' ';
			}
			cout<<'\n';
		}
	}
	else {
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=1;i<=q;i++)
				scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
			for(int i=1;i<=q;i++){
				k=upper_bound(x+1,x+1+n,y[i])-x;
				//printf("lll:%lld ",k);
				rx=k,lx=k-1;
				jx=y[i];
				if(rx>n){
					cout<<b[i]<<' ';
					continue;
				}
				d=1,s=0,h=b[i];
				while(s<=r[i]){
					if(d==1){
						s+=x[rx]-jx;
						jx=x[rx];
						if(s>r[i])break;
						if(h>=a[rx])h+=a[rx],rx++;
						else d=-1;
						if(rx>n)break;
					}
					if(d==-1){
						s+=jx-x[lx];
						jx=x[lx];
						if(s>r[i])break;
						if(h>=a[lx])h+=a[lx],lx--;
						else d=1;
						if(lx<1)break;
					}
					if(a[lx]>h&&a[rx]>h)break;
				}
				cout<<h<<' ';
			}
			cout<<'\n';
		}
	}
	
	return 0;
}
