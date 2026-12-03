#include<bits/stdc++.h>
using namespace std;
struct node{
	int l,r;
	long long mx;
}tr[500005*4];
int n,q;
long long a[500005],x[500005],s[500005],d[500005];
void build(int k,int l,int r){
	tr[k].l=l;tr[k].r=r;
	if(l==r){tr[k].mx=d[l];return;}
	int mid=(l+r)>>1;
	build(k<<1,l,mid);build(k<<1|1,mid+1,r);
	tr[k].mx=max(tr[k<<1].mx,tr[k<<1|1].mx);
}
int lwbd(int k,int v){
	if(tr[k].l==tr[k].r)return tr[k].l;
	int mid=(tr[k].l+tr[k].r)>>1;
	if(tr[k<<1].mx>v)return lwbd(k<<1,v);
	return lwbd(k<<1|1,v);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		long long vm=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];s[i]=s[i-1]+a[i];
			d[i]=a[i]-s[i-1];vm=max(vm,a[i]);
		}
		build(1,1,n);
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,r;cin>>b>>y>>r;
			if(y<x[1]){
				int ans1,ans2;
				ans1=upper_bound(x+1,x+n+1,r+y)-x-1;
				if(tr[1].mx>b)ans2=lwbd(1,b)-1;
				else ans2=n;
				cout<<b+s[min(ans1,ans2)];
			}else{
				int lp=upper_bound(x+1,x+n+1,y)-x-1;
				int rp=lower_bound(x+1,x+n+1,y)-x;
				bool cx=0;
				bool trd=0;
				while(1){
					if(!cx&&rp==n+1)break;
					if(cx&&lp==0)break;
					if(b>=vm){
						if(cx){
							int id=lower_bound(x+1,x+lp+1,y-r)-x;
							b+=s[lp]-s[id-1];
						}else{
							int id=upper_bound(x+rp,x+n+1,y+r)-x-1;
							b+=s[id]-s[rp-1];
						}
						break;
					}
					if(cx){
						if(y-x[lp]>r)break;
						r-=y-x[lp];y=x[lp];
						if(b<a[lp]){
							if(trd)break;
							else cx=!cx,trd=1;
						}else b+=a[lp],lp--,trd=0;
					}else{
						if(x[rp]-y>r)break;
						r-=x[rp]-y;y=x[rp];
						if(b<a[rp]){
							if(trd)break;
							else cx=!cx,trd=1;
						}else b+=a[rp],rp++,trd=0;
					}
				}
				cout<<b;
			}
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
