#include<bits/stdc++.h>
#define inl inline
#define int long long
const int N=6e5+10;
using namespace std;
int c,t;
int n,q;
int a[N],x[N],s[N],mxx,mx[N],mx2[N],cnt,d[N],mx3[N];
void init(){
	mxx=0;
	for(int i=1;i<=n;i++){
		a[i]=x[i]=s[i]=mx2[i]=mx[i]=mx3[i]=d[i]=0;
	}
}
void solve(){
	cin>>n>>q;
	init();
	for(int i=1;i<=n;i++)cin>>a[i],mxx=max(mxx,a[i]),s[i]=s[i-1]+a[i],mx[i]=max(mx[i-1],a[i]);
	for(int i=n;i>=1;i--)mx2[i]=max(mx2[i+1],a[i]);
	for(int i=1;i<=n;i++)cin>>x[i];
	if(mxx<=30){
		while(q--){
			int b,pl,t;
			cin>>b>>pl>>t;
			int l,r;
			if(x[n]<pl)r=n+1,l=n;
			else if(x[1]>pl)l=0,r=1;
			else r=upper_bound(x+1,x+1+n,pl)-x,l=r-1;
			int sum=0,now=pl,at=b,fl=1;
			while(l>0||r<=n){
				if(l&&a[l]>at&&r<=n&&a[r]>at)break;
				if(fl==1){
					if(r==n+1)break;
					if(at>=mx2[r]){
						int it=upper_bound(x+1,x+1+n,now+t-sum)-x;
						if(now+t-sum>=x[n]){
							at+=s[n]-s[r-1];
							break;
						}else{
							if(now+(t-sum)>=x[r])at+=s[it-1]-s[r-1];
							break;
						}
					}
					int len=x[r]-now;
					if(sum+len>t)break;
					sum+=len;
					now=x[r];
					if(a[r]<=at){
						at+=a[r];
						r++;
					}else{
						fl=1-fl;
					}
				}else{
					if(l==0)break;
					if(at>=mx[l]){
						int l2=1,r2=l,ans=0;
						while(l2<=r2){
							int mid=(l2+r2)/2;
							if(now-x[mid]<=t-sum){
								r2=mid-1;
								ans=mid;
							}else{
								l2=mid+1;
							}
						}
						if(now-(t-sum)<=x[1]){
							at+=s[l];
							break;
						}else{
							if(ans!=0)at+=s[l]-s[ans-1];
							break;
						}
					}
					int len=now-x[l];
					if(sum+len>t)break;
					sum+=len;
					now=x[l];
					if(a[l]<=at){
						at+=a[l];
						l--;
					}else{
						fl=1-fl;
					}
				}
			}
			cout<<at<<" ";
		}
		cout<<endl;
	}else if(n<=2000&&q<=2000){
		while(q--){
			int b,pl,t;
			cin>>b>>pl>>t;
			int l,r;
			if(x[n]<pl)r=n+1,l=n;
			else if(x[1]>pl)l=0,r=1;
			else r=upper_bound(x+1,x+1+n,pl)-x,l=r-1;
			int sum=0,now=pl,at=b,fl=1;
			while(l>0||r<=n){
				if(l&&a[l]>at&&r<=n&&a[r]>at)break;
				if(fl==1){
					if(r==n+1)break;
					int len=x[r]-now;
					if(sum+len>t)break;
					sum+=len;
					now=x[r];
					if(a[r]<=at){
						at+=a[r];
						r++;
					}else{
						fl=1-fl;
					}
				}else{
					if(l==0)break;
					int len=now-x[l];
					if(sum+len>t)break;
					sum+=len;
					now=x[l];
					if(a[l]<=at){
						at+=a[l];
						l--;
					}else{
						fl=1-fl;
					}
				}
			}
			cout<<at<<" ";
		}
		cout<<endl;
	}else{
		for(int i=1;i<=n;i++){
			d[i]=a[i]-s[i-1];
			mx3[i]=max(mx3[i-1],d[i]);
		}
		while(q--){
			int b,pl,t;
			cin>>b>>pl>>t;
			if(x[1]-pl>t){
				cout<<b<<" ";
				cnt++;
				continue;
			}
			int it=upper_bound(mx3+1,mx3+1+n,b)-mx3;
			int lim=0;
			if(b>=mx3[n])lim=n;
			else lim=it-1;
			int it2=upper_bound(x+1,x+1+lim,pl+t)-x;
			int at=b;
			if(pl+t>x[lim])at+=s[lim];
			else at+=s[it2-1];
			cout<<at<<" ";
		}
		cout<<endl;
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}