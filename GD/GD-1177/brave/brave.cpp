#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,l,r,cnt,L,R,xx,yy;
int a[N],x[N],s[N];
int st[N][21],p[N][21];
int b,y,t;
void build(){
	for(int j=1;j<21;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			int u=st[i][j-1],v=st[i+(1<<(j-1))][j-1];
			st[i][j]=max(u,v);
			p[i][j]=max(p[i][j-1],p[i+(1<<(j-1))][j-1]);
		}
	}
}
int query1(int l,int r){
	int len=r-l+1,k=log2(len);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int query2(int l,int r){
	int len=r-l+1,k=log2(len);
	return max(p[l][k],p[r-(1<<k)+1][k]);
}
int qiur(int l,int r,int x){
	int lc=l;
	while(l<r){
		int mid=(l+r)/2;
		if(query1(lc,mid)>x-s[lc-1]) r=mid;
		else l=mid+1;
	}
	return l;
}
int qiul(int l,int r,int x){
	int rc=r;
	while(l<r){
		int mid=(l+r+1)/2;
		if(query2(mid,rc)>x+s[rc]) l=mid;
		else r=mid-1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			st[i][0]=a[i]-s[i-1];
			p[i][0]=a[i]+s[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		build();
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			int pos=lower_bound(x+1,x+1+n,y)-x;
			if(pos==n+1){
				cout<<b<<" ";
				continue;
			}
			r=pos,l=pos-1;
			L=R=0;
			cnt=0;
			while(1){
				xx=upper_bound(x+r,x+n+1,t+y-cnt)-x;
				xx--;
				xx=min(xx,n);
				xx=qiur(r,xx+1,b);
				b+=s[xx-1]-s[r-1];
				r=xx;
				cnt+=2*(x[r]-y);
				if(r>n || cnt>t) break;
				
				yy=lower_bound(x+1,x+l+1,cnt+y-t)-x;
				yy=qiul(yy-1,l,b);
				b+=s[l]-s[yy];
				l=yy;
				cnt+=2*(y-x[r]);
				if(l<1 || cnt>t) break;
				if(l==L && r==R) break;
				L=l,R=r;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

