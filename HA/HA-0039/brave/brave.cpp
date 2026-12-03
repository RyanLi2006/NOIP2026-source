#include <bits/stdc++.h>
#define LL long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define rem(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;

const int N=5e5+10;
int n,q;
LL X[N],a[N],pre[N];
LL lg[N],st1[22][N],st2[22][N];

void build(){
	for(int t=0,i=1;i<=n;i++) t+=i>=1<<t+1,lg[i]=t;
	rep(k,1,20){
		rep(i,1,n) st1[k][i]=max(st1[k-1][i],st1[k-1][min(n,i+(1<<k-1))]);
		rep(i,1,n) st2[k][i]=max(st2[k-1][i],st2[k-1][min(n,i+(1<<k-1))]);
	}
}
LL ask1(int l,int r){
	int k=lg[r-l+1];
	LL tmp=max(st1[k][l],st1[k][r-(1<<k)+1]);
	return tmp;
}
LL ask2(int l,int r){
	int k=lg[r-l+1];
	LL tmp=max(st2[k][l],st2[k][r-(1<<k)+1]);
	return tmp;
}

void solve(){
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>X[i];
	rep(i,1,n){
		pre[i]=pre[i-1]+a[i];
		st1[0][i]=a[i]+pre[i];
		st2[0][i]=a[i]-pre[i-1];
	}
	build();
	rep(t,1,q){
		LL hav,pos,res;cin>>hav>>pos>>res;
		int r=lower_bound(X+1,X+1+n,pos)-X,l=r-1;
		bool to=0,f=0;
		while(1){
			to^=1;
			if(to){
				if(r==n+1||X[r]-pos>res) break;
				int tl=r,tr=n+1;
				while(tl<tr){
					int mid=(tl+tr)>>1;
					if(ask2(r,mid)>hav-pre[r-1]) tr=mid;
					else tl=mid+1;
				}
				if(tl==r){
					if(f) break;
					res-=X[r]-pos,pos=X[r],f=1;
					continue;
				}
				f=0;
				int R=upper_bound(X+r,X+1+n,pos+res)-X-1;
				if(tl<=R){
					hav+=pre[tl-1]-pre[r-1],res-=X[tl]-pos,pos=X[tl],r=tl;
				}else{
					hav+=pre[R]-pre[r-1];
					r=R;
					break;
				}
			}else{
				if(l==0||pos-X[l]>res) break;
				int tl=0,tr=l;
				while(tl<tr){
					int mid=(tl+tr+1)>>1;
					if(ask1(mid,l)>hav+pre[l]) tl=mid;
					else tr=mid-1;
				}
				if(tl==l){
					if(f) break;
					res-=pos-X[l],pos=X[l],f=1;
					continue;
				}
				f=0;
				int L=lower_bound(X+1,X+1+l,pos-res)-X;
				if(tl>=L){
					hav+=pre[l]-pre[tl],res-=pos-X[tl],pos=X[tl],l=tl;
				}else{
					hav+=pre[l]-pre[L-1];
					l=L;
					break;
				}
			}
		}
		cout<<hav<<' ';
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	//freopen("brave7.in","r",stdin);freopen("std.out","w",stdout);//fc /W std.out brave.ans
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--) solve();
	return 0;
} 
/*
1 1
6 1
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1
7
*/
