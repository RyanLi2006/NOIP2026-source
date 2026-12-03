#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll t,n,m,tl[N],tr[N],a[N],b[N],sum[N],st[N],tot,nel[N],ner[N];
ll get(ll x){
	ll l=0,r=n+1;
	while(r>=l){
		ll mid=(l+r)>>1;
		if(b[mid]>x)r=mid-1;
		else l=mid+1;
	}
	return r+1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(ll i=1;i<=n;i++)cin>>b[i];
		tot=st[0]=0,b[0]=-1e18,b[n+1]=1e18;
		for(ll i=1;i<=n;i++){
			tl[i]=a[i]+sum[i]-sum[n];
			while(tot&&tl[st[tot]]<=tl[i])tot--;
			nel[i]=st[tot],st[++tot]=i;
		}
		tot=0,st[0]=n+1;
		for(ll i=n;i;i--){
			tr[i]=a[i]-sum[i-1];
			while(tot&&tr[st[tot]]<=tr[i])tot--;
			ner[i]=st[tot],st[++tot]=i;
		}
		for(ll i=1,s,x,t1,w,l,r,f;i<=m;i++){
			cin>>s>>x>>t1,w=get(x),l=w-1,r=w,f=1;
			while(w<=n){
				if(a[l]>s&&a[r]>s)break;
				if(f==1){
					t1-=b[r]-x;
					if(t1<0)break;
					while(a[r]<=s&&b[ner[r]]-b[r]<=t1){
						s+=sum[ner[r]-1]-sum[r-1],t1-=b[ner[r]]-b[r];
						r=ner[r];
					}
					if(a[r]>s){
						t1-=b[r]-x,f=-1;
						if(t1<=0)break;
					}
					else{
						ll op=get(b[r]+t1);
						s+=sum[op-1]-sum[r-1];
						break;
					}
				}
				else{
					t1-=x-b[l];
					if(t1<0)break;
					while(a[l]<=s&&b[l]-b[nel[l]]<=t1){
						s+=sum[l]-sum[nel[l]],t1-=b[l]-b[nel[l]];
						l=nel[l];
					}
					if(a[l]>s){
						t1-=x-b[l],f=1;
						if(t1<=0)break;
					}
					else{
						ll op=get(b[l]-t1);
						while(b[op]>=b[l]-t1)op--;
						s+=sum[l]-sum[op];
						break;
					}
				}
			}
			cout<<s<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
