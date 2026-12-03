#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a[5000007];
ll sum[5000007];
ll x[5000007];
struct qry{
	ll b,y,r,id;
}qy[5000007];
ll ans[5000007];
bool cmp(qry a,qry b){
	if(a.y!=b.y) return a.y<b.y;
	else return a.r<b.r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(int i=0;i<=n;i++){
			a[i]=0;
			sum[i]=0;
			x[i]=0;
		}
		for(int i=0;i<=q;i++){
			qy[i]={0,0,0};
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			qy[i].id=i;
			cin>>qy[i].b>>qy[i].y>>qy[i].r;
		}
		sort(qy+1,qy+1+q,cmp);
		for(int i=1;i<=q;i++){
			ll bi=qy[i].b,yi=qy[i].y,ri=qy[i].r;
			ll l=0,r=n+1;//左闭右开 
			while(l+1<r){
				ll mid=(l+r)>>1;
				if(x[mid]>yi) r=mid;
				else l=mid;
			}
			ll pos=l;
			bool flag=0;
			l=pos,r=pos;
			while(ri>0){
				bool f=1;
				for(int j=r+1;j<=n;j++){
					if(ri>=(x[j]-yi)&&a[j]<=bi+(sum[r]-sum[l])) r++,f=0;
					else if(ri<(x[j]-yi)){
						flag=1;
						break;
					}
					else if(a[j]>bi+(sum[r]-sum[l])) break;
					if(r==n) flag=1;
				}
				if(flag) break;//体力用尽 
				ri-=2*(x[r+1]-yi);
				if(ri<=0) break;//体力用尽 
				for(int j=l;j>=1;j--){
					if(ri>=(yi-x[j])&&a[j]<=bi+(sum[r]-sum[l])) l--,f=0;
					else if(ri<(yi-x[j])){
						flag=1;
						break;
					}
					else if(a[j]>bi+(sum[r]-sum[l])) break;
					if(l==0) flag=1;
				}
				if(flag) break;//体力用尽 
				ri-=2*(yi-x[l]);
				if(ri<=0) break;//体力用尽 
				if(f) break;
			}
			ans[qy[i].id]=bi+(sum[r]-sum[l]);
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

