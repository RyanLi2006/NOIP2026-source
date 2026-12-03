#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,b[N];
struct node{
	int a,x;
}a[N];
int sx(int l,int r) {return b[r]-b[l-1];}
int dis(int l,int r){
	if(l>r) swap(l,r);
	return a[r].x-a[l].x;
}
int getpos(int pos){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(a[mid].x>=pos) r=mid;
		else l=mid+1;
	}
	return l;
}
void solve(){
	cin>>n>>q; 
	for(int i=1;i<=n;i++) cin>>a[i].a;
	for(int i=1;i<=n;i++) cin>>a[i].x,b[i]=b[i-1]+a[i].x;
	while(q--){
		int w,p0,t;cin>>w>>p0>>t;
		int p=getpos(p0);t-=a[p].x-p0;
		int l=p-1,r=p;
		while(t>=0){
			int bl=l,br=r,f=0;
			while(r<=n){
				if(a[r].x-a[p].x>t) break;
				if(a[r].a>w) break;
				w+=a[r].a,t-=a[r].x-a[p].x,p=r,r++;
			}
			if(r>n) break;
			if(r>br) f=1;
			t-=a[r].x-a[p].x,p=r;
			if(t<0) break;
			while(l>=1){
				if(a[p].x-a[l].x>t) break;
				if(a[l].a>w) break;
				w+=a[l].a,t-=a[p].x-a[l].x,p=l,l--;
			}
			if(l<1) break;
			if(l<bl) f=1;
			t-=a[p].x-a[l].x,p=l;
			if(!f) break;
		}
		cout<<w;
		if(q) cout<<' ';
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;cin>>cid>>T;
	while(T--){
		solve();
		if(T) cout<<'\n';
	}
	return 0;
}