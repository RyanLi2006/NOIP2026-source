#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 5e5+10;

int n,q;
ll a[maxn],x[maxn];
ll ft=0;
ll tmp;
int l,r;

ll lem[maxn],pre[maxn];

void dfsz(ll);
void dfsy(ll);
void dfsy(ll d){
	if(d<0||tmp==r||r>n) return;
	if(ft>=a[r]){
		ft+=a[r];
		dfsy(d+x[r]-x[++r]);
		return;
	}
	else{
		tmp=r;
		dfsz(d-x[r]+x[l]);
		return; 
	}
}

void dfsz(ll d){
	if(d<0||l<1) return;
	if(ft>=a[l]){
		ft+=a[l];
		dfsz(d-x[l]+x[--l]);
		return;
	}
	else{
		dfsy(d-x[r]+x[l]);
		return;
	}
}

void work(){
	cin>>n>>q;
	
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	
	for(int i=1;i<=q;++i){
		ll y;ll d;cin>>ft>>y>>d;
		tmp=-1;
		r=lower_bound(x+1,x+1+n,y)-x;
		l=r-1;
		dfsy(d-x[r]+y);
		cout<<ft<<" ";
	}
	cout<<"\n";
}

void work2(){
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	for(int i=1,st=a[i],sum=a[i];i<=n;++i){
		if(sum>=a[i]){
			lem[i]=st;
			sum+=a[i];
		}
		else{
			st+=a[i]-sum;
			lem[i]=st;
			sum=a[i]*2;
		}
	}
	for(int i=1;i<=n;++i){
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=q;++i){
		ll y;ll d;cin>>ft>>y>>d;
		r=upper_bound(x+1,x+1+n,d+y)-x-1;
		l=upper_bound(lem+1,lem+1+n,ft)-lem-1;
		l=min(l,r);
		ft+=pre[l];
		cout<<ft<<" ";
	}
	cout<<"\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int idc,T;cin>>idc>>T;
	if(idc>=15){
		while(T--)
			work2();
		return 0;
	}
	while(T--)
		work();

	return 0;
}
