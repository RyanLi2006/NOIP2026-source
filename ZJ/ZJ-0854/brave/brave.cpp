#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll C,T;
ll n,q,ylx;
ll a[N],sum[N],lg[N];
ll x[N],st2[32][N],st3[32][N];
ll b,y,r,o;
ll op=1;
ll L=0,R=0;
ll flg=0;
ll lowerbound(ll l,ll r,ll x){
	if(b+R<a[r]){
		return r+1;
	}
	ll ylR=r,res=r+1;
	while(l<r){
		ll mid=l+r>>1;
		ll k=lg[ylR-mid+1];
		if(max(st3[k][mid],st3[k][ylR-(k==0?0:(1<<(k-1)))])<=x){
			r=mid-1;
			res=mid;
		}else{
			l=mid+1;
		}
	}return res;
}ll upperbound(ll l,ll r,ll x){
	if(b+L<a[l]){
		return l-1;
	}
	ll ylL=l,res=l-1;
	while(l<=r){
		ll mid=l+r>>1;
		ll k=lg[mid-ylL+1];
		if(max(st2[k][ylL],st2[k][mid-(k==0?0:(1<<(k-1)))])<=x){
			l=mid+1;
			res=mid;
		}else{
			r=mid-1;
		}
	}return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		sum[0]=0;
		lg[0]=-1;
		for(int i=1;i<=n;i++){
			lg[i]=lg[i/2]+1;
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			st2[0][i]=2*a[i]-sum[i];
			st3[0][i]=a[i]+sum[i];
		}
		lg[0]=0;
		for(int i=1;i<=30;i++){
			for(int j=1;j+(1<<(i-1))<=n;j++){
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
				st3[i][j]=max(st3[i-1][j],st3[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(i==1){
				ylx=x[i];
			}
			x[i]+=abs(ylx)+1;
		}while(q--){
			cin>>b>>y>>r;
			y+=abs(ylx)+1;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			o=lower_bound(x+1,x+1+n,y)-x;
			op=1;
			L=0,R=0;
			flg=0;
			while(r&&L+R!=sum[n]&&flg!=3){
				ll p=o;
				if(op){
					p=upperbound(o,n,b+L-sum[o]+a[o]);
//					cout<<q<<" "<<b+L+R<<" "<<o<<" "<<p<<"\n";
					if(p==o-1){	
						op^=1;
						flg|=1;
						continue;
					}
					if(x[p]-y<=r){
						r-=2*(x[p]-y);
						if(R==sum[p]-sum[o]+a[o]){
							flg|=1;
						}
						R=sum[p]-sum[o]+a[o];
					}else{
						p=upper_bound(x+o,x+1+p,y+r)-x-1;
						r-=x[p]-y;
						R=sum[p]-sum[o]+a[o];
						break;
					}if(p==n){
						break;
					}
					
				}else{
					if(y<x[1]){
						break;
					}
					p=lowerbound(1,o-1,b+R+sum[o]-a[o]);
//					cout<<q<<" "<<b<<" "<<o<<" "<<p<<"\n";
					if(p==o){	
						op^=1;
						flg|=2;
						continue;
					}
					if(x[p]-y<=r){
						r-=2*(y-x[p]);
						if(L==sum[o]-sum[p]-a[o]+a[p]){
							flg|=2;
						}
						L=sum[o]-sum[p]-a[o]+a[p];
					}else{
						p=lower_bound(x+1,x+o+1,y-r)-x;
						r-=y-x[p];
						L=sum[o]-sum[p]-a[o]+a[p];
						break;
					}if(p==1){
						break;
					}
				}
				op^=1;
			}
			cout<<b+L+R<<" ";
		}cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/