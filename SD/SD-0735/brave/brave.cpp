#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int t,n,q,a[N],x[N],s[N],sa,lp,rp,pl,pr,p,ans;
vector<int>l[N],r[N];
int now(){
	if(pl==l[lp].size())return sa+s[r[rp][pr]-1];
	return sa+s[r[rp][pr]-1]-s[l[lp][pl]];
}
int d(int y){return abs(p-x[y]);}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++){
			int lm=1,rm=i;
			while(lm<=rm){
				int mid=(lm+rm)/2;
				if(s[i-1]-s[mid-1]<a[i])rm=mid-1;
				else lm=mid+1;
			}
			for(int j=lm;j<=i;j++)r[j].push_back(i);
		}
		for(int i=n;i>=1;i--){
			int lm=i,rm=n;
			while(lm<=rm){
				int mid=(lm+rm)/2;
				if(s[mid]-s[i]<a[i])lm=mid+1;
				else rm=mid-1;
			}
			for(int j=i;j<=rm;j++)l[j].push_back(i);
		}
		for(int ti;q;q--){
			cin>>sa>>p>>ti,rp=upper_bound(x+1,x+1+n,p)-x,lp=rp-1,pl=0,pr=0,ans=0;
			while(1){
				int opl=pl,opr=pr;
				while(pr<r[rp].size()&&ti>=d(r[rp][pr])){
					ti-=d(r[rp][pr]),p=x[r[rp][pr]];
					if(a[r[rp][pr]]<=now())pr++;
					else break;
				}
				if(pr==r[rp].size()||ti<d(r[rp][pr])){
					int lar=upper_bound(x+1,x+1+n,p+ti)-x-1;
					if(pr)lar=max(lar,r[rp][pr-1]);
					else lar=max(lar,lp);
					if(pl!=l[lp].size())ans=max(ans,sa+s[lar]-s[l[lp][pl]]);
					else ans=max(ans,sa+s[lar]);
					break;
				} 
				ans=max(ans,now());
				while(pl<l[lp].size()&&ti>=d(l[lp][pl])){
					ti-=d(l[lp][pl]),p=x[l[lp][pl]];
					if(a[l[lp][pl]]<=now())pl++;
					else break;
				}
				if(pl==l[lp].size()||ti<d(l[lp][pl])){
					int lal=lower_bound(x+1,x+1+n,p-ti)-x;
					if(pl)lal=min(lal,l[lp][pl-1]);
					else lal=min(lal,rp);
					ans=max(ans,sa+s[r[rp][pr]-1]-s[lal-1]);
					break;
				}
				ans=max(ans,now());
				if(opl==pl&&opr==pr){
					ans=now();
					break;
				}
			}
			cout<<ans<<" ";
		}
		for(int i=1;i<=n;i++)l[i].clear(),r[i].clear();
		cout<<"\n"; 
	}
	return 0;
}
