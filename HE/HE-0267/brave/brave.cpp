#include<bits/stdc++.h>
#define ll long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define R(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=5e5+5;
ll c,T,n,q,a[N],x[N],b,y,r,st[20][N],v[N],s[N],w[N];
struct ST{
	ll st[20][N];
	void init(ll a[]){F(i,1,n) st[0][i]=a[i];F(j,1,19)F(i,1,n)if(i+(1<<j)-1<=n) st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);}
	ll query(int l,int r){int w=__lg(r-l+1);return max(st[w][l],st[w][r-(1<<w)+1]);}
}A,B;
void solve(int op){
	cin>>n>>q;
	F(i,1,n) cin>>a[i];
	F(i,1,n) s[i]=s[i-1]+a[i],v[i]=a[i]-s[i-1],w[i]=a[i]+s[i];
	F(i,1,n) cin>>x[i];
	A.init(v);B.init(w);
	F(zzz,1,q){
		if(zzz!=1) cout<<' ';cin>>b>>y>>r;if(y>x[n]){cout<<b;continue;}
		int pos=lower_bound(x+1,x+1+n,y)-x,L=0,R=0,fx=1;
		if(a[pos]<=b){if(r<x[pos]-y){cout<<b;continue;}L=R=pos,b+=a[pos];}
		r-=x[pos]-y;
		if(!L&&!R){
			r-=x[pos]-y;
			if(pos==1||r<y-x[pos-1]){cout<<b;continue;}
			r-=y-x[pos-1];
			if(a[pos-1]<=b) L=R=pos-1,b+=a[pos-1],fx=0;
			else{cout<<b;continue;} 
		}if(!L||!R){cout<<b;continue;}
		while(L!=1||R!=n){
			if(r<0) break;
			if((b<a[R+1]||x[R+1]-x[R]>r||R==n)&&(b<a[L-1]||x[L]-x[L-1]>r||L==1)) break;
			if(fx){
				if(R==n) break;
				int lo=R+1,hi=n,mid,nxt=0;
				while(lo<=hi){mid=(lo+hi)>>1;if(A.query(R+1,mid)<=b-s[R]&&x[mid]-x[R]<=r) lo=mid+1,nxt=mid;else hi=mid-1;}
				if(!nxt){fx=0,r-=(x[R+1]-x[R])*2,r-=x[R]-x[L];continue;}
				if(nxt==n){b+=s[n]-s[R];break;}
				b+=s[nxt]-s[R],r-=(x[nxt+1]-x[R])*2,r-=x[R]-x[L],R=nxt,fx=0;
			}else{
				if(L==1) break;
				int lo=1,hi=L-1,mid,nxt=0;
				while(lo<=hi){mid=(lo+hi)>>1;if(B.query(mid,L-1)<=b+s[L-1]&&x[L]-x[mid]<=r) hi=mid-1,nxt=mid;else lo=mid+1;}
				if(!nxt){fx=1;r-=(x[L]-x[L-1])*2,r-=x[R]-x[L];continue;}
				if(nxt==1){b+=s[L-1];break;}
				b+=s[L-1]-s[nxt-1],r-=(x[L]-x[nxt-1])*2,r-=x[R]-x[L],L=nxt,fx=1;
			}
		}cout<<b;
	}cout<<'\n';
}int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;F(i,1,T) solve(i);
	return 0;
}
