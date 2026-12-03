/*
T:1s
M:1024MB
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ldb=long double;
using db=double;
using i128=__int128;
using ull=unsigned long long;
using uint=unsigned int;
const ll N=5e5+10;
const ll P=19;
ll pre[N];
ll suf[N];
ll v[N][2];
ll a[N];
ll x[N];
ll st[P][N][2];
ll n,q;
ll qb,qy,qr;
void get_st(){
	for(ll i=1;i<=n;i++){
		st[0][i][0]=v[i][0];
		st[0][i][1]=v[i][1];
	}
	for(ll i=1;i<P;i++){
		for(ll j=1;j+(1<<i)-1<=n;j++){
			st[i][j][0]=max(st[i-1][j][0],st[i-1][j+(1<<(i-1))][0]);
			st[i][j][1]=max(st[i-1][j][1],st[i-1][j+(1<<(i-1))][1]);
		}
	}
	return ;
}
ll get_pos(ll u){
	ll l=0;
	ll r=n;
	ll res=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(u>=x[mid]){
			res=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return res;
}
ll get_pos_xiaoyu(ll u){
	ll l=0;
	ll r=n;
	ll res=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(u>x[mid]){
			res=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return res;
}
ll get_max(ll l,ll r,ll op){
	ll e=__lg(r-l+1);
	return max(st[e][l][op],st[e][r-(1<<e)+1][op]); 
}
ll _solve(ll L,ll R,ll op){
	L++;
	R--;
	if(!op){
		ll l,r;
		l=R+1;
		r=n;
		ll res=n+1;
		ll ul=l;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(qb-pre[R]<get_max(ul,mid,0)){
				res=mid;
				r=mid-1;	
			}
			else{
				l=mid+1;
			}
		}
		return res;
	}
	else{
		ll l,r;
		l=1;
		r=L-1;
		ll res=0;
		ll ur=r;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(qb-suf[L]<get_max(mid,ur,1)){
				res=mid;
				l=mid+1;	
			}
			else{
				r=mid-1;
			}
		}
		return res;
	}
	return N;
}
void T_solve(){
	x[0]=-1e18;
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	for(ll i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i];
		v[i][0]=a[i]-pre[i-1];
		v[i][1]=a[i]-suf[i+1];
	}
	get_st();
	for(ll i=1;i<=q;i++){
		cin>>qb>>qy>>qr;
		ll L,R;
		ll Y=get_pos(qy); 
		ll op=0;
		ll opx=0;
		if(Y!=n){
			if(x[Y+1]-qy>qr){
				if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
				continue;
			}
			else if(x[Y+1]-qy==qr){
				if(a[Y+1]<=qb){
					if(i!=q){
						cout<<qb+a[Y+1]<<' ';
					}
					else{
						cout<<qb+a[Y+1];
					}
				}
				else{
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
				}
				continue;
			}
			else{
				qr-=x[Y+1]-qy;
				qy=Y+1;
				if(a[qy]>qb){
					op=1;
					L=qy-1;
					R=qy;
					opx=1;
				}
				else{
					L=qy-1;
					R=qy+1;
					qb+=a[qy];
				}
			}
		}
		else{
			if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
			continue;
		}
		while(1){
			ll e=_solve(L,R,op);
//			cout<<e<<" ";
//			cout<<qy<<' ';
//			cout<<qb<<' ';
//			cout<<qr<<"\n";
			if(!op){
				if(opx&&e<=R){
//					cout<<1<<" ";
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
					break;
				}
				else if(e==n+1||x[e]-x[qy]>qr){
//					cout<<1<<" ";
					ll tt=get_pos(x[qy]+qr);
					if(tt>=R-1){
						qb+=pre[tt]-pre[R-1]; 
					}
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
					break;
				}
				else if(x[e]-x[qy]==qr){
					if(e-1>=R-1){
						qb+=pre[e-1]-pre[R-1]; 
					}
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
					break;
				}
				else{
					opx=1;
					qb+=pre[e-1]-pre[R-1]; 
					R=e;
					qr-=x[e]-x[qy];
					qy=e;
					op=1;
				}
			}
			else{
				if(opx&&e>=L){
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
					break;
				}
				else if(e==0||x[qy]-x[e]>qr){
//					cerr<<i<<" ";
					ll tt=get_pos_xiaoyu(x[qy]-qr);
					if(tt+1<=L+1){
						qb+=suf[tt+1]-suf[L+1]; 
					}
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
					break;
				}
				else if(x[qy]-x[e]==qr){
					if(e+1<=L+1){
						qb+=suf[e+1]-suf[L+1];
					}
					if(i!=q){
						cout<<qb<<' ';
					}
					else{
						cout<<qb;
					}
					break;
				}
				else{
					opx=1;
					op=0;
					qb+=suf[e+1]-suf[L+1]; 
					qr-=x[qy]-x[e];
					qy=e;
					L=e;
				}
			}
		}
	}
}
void T_clear(){
	for(ll i=0;i<=n+1;i++){
		pre[i]=0;
		suf[i]=0;
		v[i][0]=0;
		v[i][1]=0;
	}
	for(ll i=0;i<P;i++){
		for(ll j=1;j<=n;j++){
			st[i][j][0]=0;
			st[i][j][1]=0;
		}
	}
	cout<<'\n';
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll C,T;
	cin>>C>>T;
	for(int i=1;i<=T;i++){
		T_solve();
		T_clear();
	} 
	return 0;
}
/*
0 1
6 1
162097408 60786528 20262176 40524352 101310880 263408288
-951280356 -951280340 -951280324 -951280310 -951280300 -951280282
20262176 -951280323 122

81048704 
*/
