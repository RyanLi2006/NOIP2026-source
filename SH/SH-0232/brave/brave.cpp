#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=500005;
ll c,t,n,q,a[N],x[N],p,y,s,f,pr[N],rq[N],aa[N],xx[N],id[N],mx,ct;
void solveTPB(ll nw,ll dt,ll nf){
	ll l,r,mid,rs;
	if(nf) l=nw,r=n+1,rs=y+s;
	else l=0,r=nw,rs=y-s;
	while(r>l+1){
		mid=(l+r)/2;
		if(x[mid]<rs) l=mid;
		else r=mid;
	}
	if(nf) p+=pr[l]-pr[nw-1];
	else p+=pr[nw]-pr[l];
	return;
}
void solveBF(){
	ll l=0,r=n+1,mid,nw;
	x[l]=-1000000009;
	x[r]=1000000009;
	while(r>l+1){
		mid=(l+r)/2;
		if(x[mid]<y) l=mid;
		else r=mid;
	}
	f=1;
	while(1){
		if(f) nw=r;
		else nw=l;
		if(p<a[l]&&p<a[r]) break;
		if(nw==0||nw==n+1) break;
		if(s<abs(x[nw]-y)) break;
		if(c>=10&&c<=12&&p>=30){
			ll dt=0;
			if(f) dt=n+1;
			solveTPB(nw,dt,f);
			break;
		}
		s-=abs(x[nw]-y);
		y=x[nw];
		if(p>=a[nw]){
			p+=a[nw];
			if(f) r++;
			else l--;
		}
		else f=1-f;
	} 
	return;
}
void solveTPC(){
	ll l=0,r=ct+1,mid;
	xx[l]=-1000000009;
	xx[r]=1000000009; 
	while(r>l+1){
		mid=(l+r)/2;
		if(x[mid]<=y+s&&p>=rq[id[mid]]) l=mid;
		else r=mid;
	}
	p+=pr[l];
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(ll dvd=1;dvd<=t;dvd++){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		if((c>=10&&c<=12)||(c>=15&&c<=17)) for(ll i=1;i<=n;i++) pr[i]=pr[i-1]+a[i];
		if(c>=15&&c<=17){
			for(ll i=1;i<=n;i++) rq[i]=a[i]-pr[i-1];
			for(ll i=1;i<=n;i++){
				if(rq[i]>mx){
					aa[++ct]=a[i];
					xx[ct]=x[i];
					id[ct]=i;
					mx=rq[i];
				}
			}
		}
		for(ll i=1;i<=q;i++){
			cin>>p>>y>>s;
			if(c>=1&&c<=14) solveBF();
			if(c>=15&&c<=17) solveTPC(); 
			if(c>=18&&c<=25) solveBF();
			cout<<p<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
