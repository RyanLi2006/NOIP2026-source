#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int C,T;
int n,q,a[N],x[N];
int b[N],y[N],tt[N];
int pre[N];
int st[N],top,c[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>tt[i];
	x[0]=-1e9-10,x[n+1]=1e9+10;
	if(C<=9){
		for(int k=1;k<=q;k++){
			int l=0,r=0;
			while(x[r]<y[k])r++;
			l=r-1;
			int p=0,ans=b[k],now=y[k],sum=0;
			for(int i=1;i<=n+2;i++){
				if(p==0){
					if(r>n)break;
					sum+=x[r]-now;
					if(sum>tt[k])break;
					if(a[r]<=ans){
						ans+=a[r];
						now=x[r];
						r++;
					}else {
						now=x[r];
						p=1;
					}
				}else {
					if(l<1)break;
					sum+=now-x[l];
					if(sum>tt[k])continue;
					if(a[l]<=ans){
						ans+=a[l];
						now=x[l];
						l--;
					}else {
						now=x[l];
						p=0;
					}
				}
			}cout<<ans<<" ";
		}
	}else if(C<=12){
		for(int k=1;k<=q;k++){
			int l=0,r=0;
			l=lower_bound(x+1,x+n+1,y[k])-x-1;
			r=l+1;
			int p=0,ans=b[k],now=y[k],sum=0;
			for(int i=1;i<=32;i++){
				if(p==0){
					if(r>n)break;
					sum+=x[r]-now;
					if(sum>tt[k])break;
					if(a[r]<=ans){
						ans+=a[r];
						now=x[r];
						r++;
					}else {
						now=x[r];
						p=1;
					}
				}else {
					if(l<1)break;
					sum+=now-x[l];
					if(sum>tt[k])continue;
					if(a[l]<=ans){
						ans+=a[l];
						now=x[l];
						l--;
					}else {
						now=x[l];
						p=0;
					}
				}
			}
			if(sum<tt[k]&&ans>=30){
				if(p==0){
					if(x[n]-now<=tt[k]-sum){
						ans+=pre[n]-pre[r-1];
						cout<<ans<<" ";
					}else {
						int kk=upper_bound(x+1,x+n+1,tt[k]-sum+now)-x-1;
						if(kk>=r)ans+=pre[kk]-pre[r-1];
						cout<<ans<<" ";
					}
				}else {
					if(now-x[1]<=tt[k]-sum){
						ans+=pre[l];
						cout<<ans<<" ";
					}else {
						int kk=lower_bound(x+1,x+n+1,now-tt[k]+sum)-x-1;
						if(kk<=l)ans+=pre[l]-pre[kk];
						cout<<ans<<" ";
					}
				}
			}else cout<<ans<<" ";
		}
	}else if(C>=15&&C<=17){
		top=0;
		for(int i=1;i<=n;i++){
			int k1=c[top];
			int k2=a[i]-pre[i-1];
			if(k2>k1){
				top++;
				st[top]=i;
				c[top]=k2;
			}
		}
		for(int k=1;k<=q;k++){
			int p1=upper_bound(c+1,c+top+1,b[k])-c;
			int p2=upper_bound(x+1,x+n+1,tt[k]+y[k])-x-1;
			p1=st[p1]-1;
			if(b[k]>=c[top])p1=n;
			int ans=b[k]+pre[min(p1,p2)];
			cout<<ans<<" ";
		}
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
