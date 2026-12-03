#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){ll x;scanf("%lld",&x);return x;}
const int N=5e5+10;
ll n,q,a[N],x[N],sum[N];
struct tree{
	ll l,r,sum,dis,mx;
}t[N*4];
void pushup(tree &ans,tree a,tree b){
	if(a.mx>=b.mx) ans.mx=a.mx;
	else if(a.mx+a.sum>=b.mx) ans.mx=a.mx;
	else ans.mx=b.mx-a.sum;
	ans.sum=a.sum+b.sum;
	ans.dis=a.dis+b.dis+x[b.l]-x[a.r];
}
void build(int p,int l,int r){
	t[p].l=l;t[p].r=r;
	if(l==r){
		t[p].sum=a[l];
		t[p].dis=0;
		t[p].mx=a[l];
		return;
	}
	int mid=(l+r)/2;
	build(p*2,l,mid);
	build(p*2+1,mid+1,r);
	pushup(t[p],t[p*2],t[p*2+1]); 
}
ll asksum(int p,int l,int r){
	if(l<=t[p].l&&t[p].r<=r) return t[p].sum;
	ll mid=(t[p].l+t[p].r)/2,ans=0;
	if(l<=mid) ans+=asksum(p*2,l,r);
	if(r>mid) ans+=asksum(p*2+1,l,r);
	return ans; 
}
int ask(int p,ll tt,ll k){
	if(tt<0) return 0;
	if(t[p].l==t[p].r){
		if(t[p].mx<=k) return t[p].l;
		else return 0;
	}
	int mid=(t[p].l+t[p].r)/2;
	if(t[p*2].mx<=k){
		ll ttt=tt-t[p*2].dis-(x[mid+1]-x[mid]);
		int pos=ask(p*2+1,ttt,k+t[p*2].sum);
		if(pos) return pos;
	}
	return ask(p*2,tt,k);
}
void workc(){
	build(1,1,n);
	while(q--){
		ll num=read(),y=read(),t=read();
		t-=x[1]-y;
		if(t<0||num<a[1]){
			cout<<num<<' ';
			continue;
		}
		int pos=ask(1,t,num);
		cout<<num+asksum(1,1,pos)<<' ';
	} 
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read();
	for(int T=read();T;T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read();
		if(15<=c&&c<=17){workc();continue;}
		for(int i=2;i<=n;i++)
			sum[i]=sum[i-1]+x[i]-x[i-1];
		while(q--){
			ll num=read(),y=read(),t=read();
			ll pos=lower_bound(x+1,x+n+1,y)-x;
			t-=x[pos]-y;
			ll l=pos-1,r=pos,dic=1,k=0,fl=0,fr=0;
			while(pos>=1&&pos<=n&&t>=0){
				if(k==2) break;
				if(a[pos]>num){
					dic^=1;
					t-=sum[r]-sum[l];
					if(pos==r) pos=l;
					else pos=r;
					k++;
				}
				else{
					if(l==pos) fl=1;
					if(r==pos) fr=1;
					num+=a[pos];
					k=0; 
				}
				if(dic==1){
					if(!fr) continue;
					fr=0;
					r++;
					t-=sum[r]-sum[pos];
					pos++;
				} 
				else{
					if(!fl) continue;
					fl=0;
					l--;
					t-=sum[pos]-sum[l];
					pos--;
				}
			}
			cout<<num<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
