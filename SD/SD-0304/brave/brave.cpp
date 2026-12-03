#include<bits/stdc++.h>
#define ll long long
#define PII pair<ll,ll>
#define ls p<<1
#define rs p<<1|1
using namespace std;
const ll N=6e5+10;
ll _,t,n,q,a[N],x[N],sum[N],ans,y,r,si,mi,L,R;
ll getp(ll X){
	ll j=lower_bound(x+1,x+n+1,X)-x;
	return j;
}
ll getq(ll X){
	ll j=upper_bound(x+1,x+n+1,X)-x-1;
	return j;
}
ll d1[N<<2],d2[N<<2],I1[N<<2],I2[N<<2];
void build(ll p,ll l,ll r){
	if(l==r){
		d1[p]=a[l]-sum[l-1];
		d2[p]=a[l]+sum[l];
		return;
	}
	ll m=l+r>>1;
	build(ls,l,m);
	build(rs,m+1,r);
	if(d1[ls]>=d1[rs])d1[p]=d1[ls],I1[p]=I1[ls];
	else d1[p]=d1[rs],I1[p]=I1[rs];
	if(d2[ls]>=d2[rs])d2[p]=d2[ls],I2[p]=I2[ls];
	else d1[p]=d1[rs],I1[p]=I1[rs];
}
ll mp(ll p,ll l,ll r,ll S){
	if(S<=l){
		ll ql=max(L+1,S),qr=min(I1[p],R-1);
		if(ql<=qr)if(ans-sum[S-1]-sum[qr]+sum[ql-1]>=d1[p])return -1;
		else if(ans-sum[S-1]>=d1[p])return -1;
	}
	if(S<=l&&l==r)return l;
	ll m=l+r>>1,qe=-1;
	if(m>=S)qe=mp(ls,l,m,S);
	if(qe!=-1)return qe;
	qe=mp(rs,m+1,r,S);
	if(qe!=-1)return qe;
	return -1;
}
ll maxp(ll si){
	ll qe=mp(1,1,n,si);
	if(qe==-1)return n+1;
	else return qe;
}
ll mq(ll p,ll l,ll r,ll S){
	if(r<=S){
		ll ql=max(L+1,S),qr=min(I2[p],R-1);
		if(ql<=qr)if(ans+sum[S]-sum[qr]+sum[ql-1]>=d2[p])return -1;
		else if(ans+sum[S]>=d2[p])return -1;
	}
	if(r<=S&&l==r)return l;
	ll m=l+r>>1,qe=-1;
	if(m+1<=S)qe=mp(rs,m+1,r,S);
	if(qe!=-1)return qe;
	qe=mp(ls,l,m,S);
	if(qe!=-1)return qe;
	return -1;
}
ll maxq(ll si){
	ll qe=mq(1,1,n,si);
	if(qe==-1)return 0;
	else return qe;
}
ll query(){
	ll nL=0,nR=0;
	L=x[getq(y)];R=x[getp(y)];
	for(ll i=1;i;i++){
		if(i&1){
			si=getp(y);
			if(si==n+1)return ans;
			mi=maxp(si);
			//cout<<si<<" "<<mi<<"mmmm\n";
			if(mi==n+1){
				//cout<<sum[mi-1]-sum[si-1]<<"ttt\n";
				if(x[mi-1]<=y+r)ans+=sum[mi-1]-sum[si-1];
				else ans+=sum[getq(y+r)]-sum[si-1];
				return ans;
			}
			if(x[mi]<=y+r){
				//cout<<sum[mi-1]-sum[si-1]<<"ttt\n";
				r-=x[mi]-y,ans+=sum[mi-1]-sum[si-1],R=x[mi];
				if(r<R-L)return ans;
				else y=L,r-=R-L;
			}else{
				ans+=sum[getq(y+r)]-sum[si-1];
				return ans;
			}
		}else{
			si=getq(y);
			if(si==0)return ans;
			mi=maxq(si);
			//cout<<si<<" "<<mi<<"mmmm\n";
			if(mi==0){
				//cout<<"nn";
				if(x[mi+1]>=y-r)ans+=sum[si]-sum[mi];
				else ans+=sum[si]-sum[getq(y-r)-1];
				return ans;
			}
			if(x[mi]>=y-r){
				r-=y-x[mi],ans+=sum[si]-sum[mi],L=x[mi];
				if(R>L+r)return ans;
				else y=R,r-=R-L;
			}else{
				ans+=sum[si]-sum[getq(y-r)-1];
				return ans;
			}
		}
		if(i>10&&nL==L&&nR==R)return ans;
		nL=L;nR=R;
		//cout<<y<<" "<<L<<" "<<R<<"\n";
	}
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++)cin>>a[i];
	for(ll i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(ll i=1;i<=n;i++)cin>>x[i];
	build(1,1,n);
	while(q--){
		cin>>ans>>y>>r;
		cout<<query()<<" ";
	}
	cout<<"\n";
	for(ll i=1;i<=n;i++)a[i]=x[i]=sum[i]=0;
	for(ll i=1;i<=n<<2;i++)d1[i]=d2[i]=0;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>t;
	while(t--)solve();
	return 0;
}
