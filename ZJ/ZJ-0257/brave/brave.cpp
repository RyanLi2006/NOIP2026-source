#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+5;
ll n,q;
ll a[N],x[N],b[N],y[N],T[N];

void solve(){
	for(ll i=1;i<=q;i++){
		ll r=upper_bound(x+1,x+n+1,y[i])-x,l=r-1,pos=y[i],re=T[i],ans=b[i],op=1;
		while(re>0&&(ans>=a[l]||ans>=a[r])){
			if(op==1){
				if(abs(x[r]-pos)<=re){
					re-=abs(x[r]-pos);
					pos=x[r];
				}
				else{
					break;
				}
				if(ans>=a[r]){
					ans+=a[r];
					r++;
					if(r>n)	break;
				}
				else{
					op=-1;
				}
			}
			else{
				if(abs(x[l]-pos)<=re){
					re-=abs(x[l]-pos);
					pos=x[l];
				}
				else{
					break;
				}
				if(ans>=a[l]){
					ans+=a[l];
					l--;
					if(l==0)	break;
				}
				else{
					op=1;
				}
			}
			
		}
		cout<<ans<<" ";
	}
	cout<<'\n';
}
ll pre[N],ddd[N],mn[N];
void solve_C(){
	for(ll i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
		ddd[i]=x[i]-x[1];
		mn[i]=max(mn[i-1],a[i]-pre[i-1]);
	}
	for(ll i=1;i<=q;i++){
		ll re1=upper_bound(ddd+1,ddd+n+1,T[i]-(x[1]-y[i]))-ddd-1;
		ll re2=upper_bound(mn+1,mn+n+1,b[i])-mn-1;
		cout<<b[i]+pre[min(re1,re2)]<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)	cin>>a[i];
		for(ll i=1;i<=n;i++)	cin>>x[i];
		x[0]=-1e16;
		x[n+1]=1e16;
		for(ll i=1;i<=q;i++)	cin>>b[i]>>y[i]>>T[i];
		if(c==15||c==16||c==17)	solve_C();
		else solve();
	}
	return 0;
}