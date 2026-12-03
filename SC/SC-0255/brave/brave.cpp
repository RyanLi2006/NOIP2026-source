#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t,n,q,a[N],x[N];
bool tr[N<<2];
void pushup(int p){
	tr[p]=tr[p<<1]||tr[p<<1|1];
}
int askl(int p,int l,int r,int ql){
	if(!tr[p]||x[r]<ql) return 0;
	if(l==r) return l;
	int mid=l+r>>1,res=0;
	if(ql<=x[mid]){
		res=askl(p<<1,l,mid,ql);
		if(res) return res;
	}
	return askl(p<<1|1,mid+1,r,ql);
}
int askr(int p,int l,int r,int qr){
	if(l>r) return 0;
	if(!tr[p]||x[l]>qr) return 0;
	if(l==r) return l;
	int mid=l+r>>1,res=0;
	if(qr>x[mid]){
		res=askr(p<<1|1,mid+1,r,qr);
		if(res) return res;
	}
	return askr(p<<1,l,mid,qr);
}
void update(int p,int l,int r,int pos){
	if(l==r){
		tr[p]=0;
		return ;
	}
	int mid=l+r>>1;
	if(pos<=mid) update(p<<1,l,mid,pos);
	else update(p<<1|1,mid+1,r,pos);
	pushup(p);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	int y,r,ad;
	ll b;
	bool ty,ch;
	
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		while(q--){
			ty=1;
			ch=0;
			x[0]=INT_MIN;
			x[n+1]=INT_MAX;
			fill(tr,tr+N*4,1);
			cin>>b>>y>>r;
			while(r>0){
				if(ty==1) ad=askl(1,0,n+1,y+1);
				else ad=askr(1,0,n+1,y-1);
				if(r<abs(x[ad]-y)||ad<=0||ad>n) break;
				if(a[ad]<=b){
					b+=a[ad];
					update(1,0,n+1,ad);
					ch=0;
				}else{
					if(ty) ty=0;
					else ty=1;
					if(ch) break;
					ch=1;
				}
				r-=abs(x[ad]-y);
				y=x[ad];
			}
			
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}