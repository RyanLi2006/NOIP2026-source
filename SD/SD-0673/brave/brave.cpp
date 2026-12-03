//
#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int c,t,n,q,lg[500005],y;
ll a[500005],qzh[500005],x[500005],st1[19][500005],st2[19][500005],b,s;
ll query1(int l,int r){
	return max(st1[lg[r-l+1]][l],st1[lg[r-l+1]][r-(1<<lg[r-l+1])+1]); 
}
ll query2(int l,int r){
	return max(st2[lg[r-l+1]][l],st2[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
}
int calcr(ll val,int x){
	int l=x+1,r=n,ans=x;
	while(l<=r){
		int mid=l+r>>1;
		if(query1(x+1,mid)<=val){
			l=mid+1;
			ans=mid;
		}
		else
			r=mid-1;
	}
	return ans;
}
int calcl(ll val,int x){
	int l=1,r=x-1,ans=x;
	while(l<=r){
		int mid=l+r>>1;
		if(query2(mid,x-1)<=val){
			r=mid-1;
			ans=mid;
		}
		else
			l=mid+1;
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	rep(i,1,n){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
		st1[0][i]=a[i]-qzh[i-1];
		st2[0][i]=a[i]+qzh[i];
	}
	rep(i,1,n)
		cin>>x[i];
	rep(i,1,18)
		rep(j,1,n-(1<<i)+1){
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
		}
	a[0]=a[n+1]=0x3f3f3f3f3f3f3f3f;
	x[0]=-0x3f3f3f3f3f3f3f3f;
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	while(q--){
		cin>>b>>y>>s;
		int l=lower_bound(x+1,x+n+1,y)-x,r=l-1,to=calcr(b-qzh[r],r);
		bool op=0;
		if(x[to+1]-y>s)
			to=upper_bound(x+1,x+n+1,y+s)-x-1;
		s-=x[to+1]-y;
		b+=qzh[to]-qzh[r];
		r=to;
		y=x[to+1];
		while(s>0){
			if(op){
				if(s<x[r]-y)
					break;
				s-=x[r]-y;
				y=x[r];
				to=calcr(b-qzh[r],r);
				if(x[to+1]-x[r]>s)
					to=upper_bound(x+1,x+n+1,y+s)-x-1;
				if(to==r)
					break;
				s-=x[to+1]-y;
				b+=qzh[to]-qzh[r];
				r=to;
				y=x[to+1];
				op=0;
			}
			else{
				if(s<y-x[l])
					break;
				s-=y-x[l];
				y=x[l];
				to=calcl(b+qzh[l-1],l);
				if(x[l]-x[to-1]>s)
					to=lower_bound(x+1,x+n+1,y-s)-x;
				if(to==l)
					break;
				s-=y-x[to-1];
				b+=qzh[l-1]-qzh[to-1];
				l=to;
				y=x[to-1];
				op=1;
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	lg[0]=-1;
	rep(i,1,500000)
		lg[i]=lg[i>>1]+1;
	while(t--)
		solve();
	return 0;
}
/*
O(nlogn+qlog^2n)
10:29 100?
*/

