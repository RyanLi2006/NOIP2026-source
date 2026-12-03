#include<iostream> 
#include<cstdio> 
#include<algorithm> 
#include<cstring> 
#define ll long long
using namespace std;
const int mx=5e5+10;
ll c,T,n,q,a[mx],x[mx],mo[5];
struct node{
	int l,r;
	ll poz;
}ma[5];
void serch(ll st){
	int l=0,r=n;
	while((r-l)>1){
		int mid=(l+r)>>1;
		if(x[mid]<st) l=mid;
		else r=mid;
	}
	ma[1].l=l,ma[1].r=r,ma[1].poz=st;
} 
void dfs(ll p,ll t,bool di){
	if((a[ma[1].l]>p&&a[ma[1].r]>p)||t==0){
		cout<<p<<" ";
		return;
	} 
	if(di==1){
		while(a[ma[1].r]<=p&&t>=(x[ma[1].r]-ma[1].poz)&&ma[1].r<=n){
			p+=a[ma[1].r];
			t-=(x[ma[1].r]-ma[1].poz);
			ma[1].poz=x[ma[1].r];
			ma[1].r++;
		} 
		if(t<(x[ma[1].r]-ma[1].poz)||ma[1].r>n){
			dfs(p,0,0);
			return;
		} 
		t-=(x[ma[1].r]-ma[1].poz);
		ma[1].poz=x[ma[1].r];
		dfs(p,t,0);
	} 
	if(di==0){
		while(a[ma[1].l]<=p&&t>=(ma[1].poz-x[ma[1].l])&&ma[1].l>0){
			p+=a[ma[1].l];
			t-=(ma[1].poz-x[ma[1].l]);
			ma[1].poz=x[ma[1].l];
			ma[1].l--;
		} 
		if(t<(x[ma[1].l]-ma[1].poz)||ma[1].l<=0){
			dfs(p,0,1);
			return;
		}  
		t-=(ma[1].poz-x[ma[1].l]);
		ma[1].poz=x[ma[1].l];
		dfs(p,t,1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		n=q=ma[1].l=ma[1].poz=ma[1].r=0;
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			ll sth,x0,ti;
			cin>>sth>>x0>>ti;
			if(x0>x[n]){
				cout<<sth<<" ";
				continue;
			} 
			serch(x0);
			dfs(sth,ti,1);
		} 
		cout<<endl;
	}
	return 0;
}