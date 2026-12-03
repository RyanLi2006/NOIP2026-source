#include <bits/stdc++.h>
using namespace std;
#define ll long long

struct node{
	ll l,r;
	ll mx,id;
}t1[2100000],t2[2100000];

ll ccc,T;
ll n,q;
ll a[510000],x[510000];
ll fs[510000],fc[510000],bs[510000],bc[510000];

void pushup1(ll o){
	if (t1[o*2].mx>=t1[o*2+1].mx){
		t1[o].mx=t1[o*2].mx;
		t1[o].id=t1[o*2].id;
	}else{
		t1[o].mx=t1[o*2+1].mx;
		t1[o].id=t1[o*2+1].id;
	}
	return;
}

void pushup2(ll o){
	if (t2[o*2].mx>=t2[o*2+1].mx){
		t2[o].mx=t2[o*2].mx;
		t2[o].id=t2[o*2].id;
	}else{
		t2[o].mx=t2[o*2+1].mx;
		t2[o].id=t2[o*2+1].id;
	}
	return;
}

void build(ll o,ll l,ll r){
	t1[o].l=l;t1[o].r=r;
	t1[o].mx=-1e18;
	t2[o].l=l;t2[o].r=r;
	t2[o].mx=-1e18;
	if (l==r){
		t1[o].mx=fc[l];
		t1[o].id=l;
		t2[o].mx=bc[l];
		t2[o].id=l;	
		return;
	}
	ll mid=(l+r)/2;
	build(o*2,l,mid);
	build(o*2+1,mid+1,r);
	pushup1(o);
	pushup2(o);
}

ll query1(ll o,ll v,ll l,ll r){
	if (t1[o].l>=l&&t1[o].r<=r){
		if (t1[o].mx+fs[l-1]>v) return t1[o].id;
		return n+1;
	}
	ll mid=(t1[o].l+t1[o].r)/2,res=1e18;
	if (mid>=l) res=min(res,query1(o*2,v,l,r));
	if (mid<r) res=min(res,query1(o*2+1,v,l,r));
	return res;
}

ll query2(ll o,ll v,ll l,ll r){
	if (t2[o].l>=l&&t2[o].r<=r){
		if (t2[o].mx+bs[r+1]>v) return t2[o].id;
		return 0;
	}
	ll mid=(t2[o].l+t2[o].r)/2,res=-1e18;
	if (mid>=l) res=max(res,query2(o*2,v,l,r));
	if (mid<r) res=max(res,query2(o*2+1,v,l,r));
	return res;
}

void solve(){
	cin>>n>>q;
	for (int i=1;i<=n;i++){
		cin>>a[i];
	}
	for (int i=1;i<=n;i++){
		cin>>x[i];
	}
	fs[0]=0;
	for (int i=1;i<=n;i++){
		fs[i]=fs[i-1]+a[i];
	}
	for (int i=1;i<=n;i++){
		fc[i]=a[i]-fs[i-1];
	}
	bs[n+1]=0;
	for (int i=n;i>=1;i--){
		bs[i]=bs[i+1]+a[i];
	}
	for (int i=n;i>=1;i--){
		bc[i]=a[i]-bs[i+1];
	}
	build(1,1,n);
	while (q--){
		ll b,y,r;
		cin>>b>>y>>r;
		ll al,ar,bl,br,cl,cr;
		ar=lower_bound(x+1,x+n+1,y)-x;
		al=ar-1;
		bool c=1;
		while (((al>=1&&!c)||(ar<=n&&c))&&r){
			if (a[al]>b&&a[ar]>b) break;
			if (c){
				r-=x[ar]-y;
				y=x[ar];
				if (r<0) break;
				if (a[ar]>b){
					c=0;
					continue;
				}
				br=upper_bound(x+1,x+n+1,y+r)-x-1;
				cr=query1(1,b,ar,br);
				if (cr==n+1){
					b+=fs[br]-fs[ar-1];
					break;
				}else{
					cr--;
					while (cr!=n+1&&cr>=ar){
						ll ls=query1(1,b,ar,cr);
						if (ls==n+1) break;
						else cr=ls-1;
					}
					b+=fs[cr]-fs[ar-1];
					r-=x[cr+1]-y;
					y=x[cr+1];
					ar=cr+1;
					c=0;
					continue;
				}
			}else{
				r-=y-x[al];
				y=x[al];
				if (r<0) break;
				if (a[al]>b){
					c=1;
					continue;
				}
				bl=lower_bound(x+1,x+n+1,y-r)-x;
				cl=query2(1,b,bl,al);
				if (cl==0){
					b+=fs[al]-fs[bl-1];
					break;
				}else{
					cl++;
					while (cl!=0&&cl<=al){
						ll ls=query2(1,b,cl,al);
						if (ls==0) break;
						else cl=ls+1;
					}
					b+=fs[al]-fs[cl-1];
					r-=y-x[cl-1];
					y=x[cl-1];
					al=cl-1;
					c=1;
					continue;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>ccc>>T;
	while (T--) solve();
	return 0;
}


