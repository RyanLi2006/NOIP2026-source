#include <bits/stdc++.h>
#define zls rp++
#define ll long long
#define ull unsigned long long
using namespace std;
const ll inf=2e18;
const ll md=998244353;
int n,q,len[500005];
ll a[500005],x[500005];
ll sum[500005],var[500005],val[500005];
ll ans[500005],str[20][500005],stl[20][500005];
struct ques{
	ll b,pos,r;
	int id;
}qs[500005];
void init(){
	len[1]=0;
	for(int i=2;i<=5e5;i++)len[i]=len[i>>1]+1;
}
ll mxr(int l,int r){
	int k=len[r-l+1];
	return max(str[k][l],str[k][r-(1<<k)+1]);
}
ll mxl(int l,int r){
	int k=len[r-l+1];
	return max(stl[k][l],stl[k][r-(1<<k)+1]);
}
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		var[i]=a[i]-sum[i-1];
		str[0][i]=var[i];
		val[i]=a[i]+sum[i];
		stl[0][i]=val[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++){
		cin>>qs[i].b>>qs[i].pos>>qs[i].r;
		qs[i].id=i;
		ans[i]=qs[i].b;
	}
	sort(qs+1,qs+1+q,[&](ques A,ques B){
		return A.pos<B.pos;
	});
	for(int i=1;i<=19;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			stl[i][j]=max(stl[i-1][j],stl[i-1][j+(1<<(i-1))]),
			str[i][j]=max(str[i-1][j],str[i-1][j+(1<<(i-1))]);
	x[n+1]=inf;
	for(int i=1;i<=q;i++){
		if(qs[i].pos>x[n])continue;
		if(qs[i].pos<x[1]){
			int r=upper_bound(x+1,x+1+n,qs[i].pos+qs[i].r)-x-1;
			if(r<1)continue;
			if(mxr(1,r)<=qs[i].b){
				ans[qs[i].id]+=sum[r];
				continue;
			}
			int L=1,R=r;
			while(L<R){
				int mid=(L+R)/2;
				if(mxr(1,mid)<=qs[i].b)L=mid+1;
				else R=mid;
			}
			ans[qs[i].id]+=sum[L-1];
			continue;
		}
		int l=lower_bound(x+1,x+1+n,qs[i].pos)-x-1;
		int r=l+1,to=1,fl=0,fr=0;
		ll now=qs[i].b,op=qs[i].pos,res=qs[i].r;
		while(1){
			if(to){
				int rp=upper_bound(x+1,x+1+n,op+res)-x-1;
				if(rp<r)break;
				if(mxr(r,rp)<=now-sum[r-1]){
					ans[qs[i].id]+=sum[rp]-sum[r-1];
					break;
				}
				int L=r,R=rp;
				while(L<R){
					int mid=(L+R)/2;
					if(mxr(L,mid)<=now-sum[r-1])L=mid+1;
					else R=mid;
				}
				if(L==r&&fr)break;
				to^=1;
				now+=sum[L-1]-sum[r-1];
				ans[qs[i].id]+=sum[L-1]-sum[r-1];
				res-=x[L]-op;
				op=x[L];
				r=L;
				fr=1;
			}
			else{
				int lp=lower_bound(x+1,x+1+n,op-res)-x;
				if(lp>l)break;
				if(mxl(lp,l)<=now+sum[l]){
					ans[qs[i].id]+=sum[l]-sum[lp-1];
					break;
				}
				int L=lp,R=l;
				while(L<R){
					int mid=(L+R+1)/2;
					if(mxl(mid,R)<=now+sum[l])R=mid-1;
					else L=mid;
				}
				if(L==l&&fl)break;
				to^=1;
				now+=sum[l]-sum[L];
				ans[qs[i].id]+=sum[l]-sum[L];
				res-=op-x[L];
				op=x[L];
				l=L;
				fl=1;
			}
		}
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<' ';
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	init();
	cin>>c>>T;
	while(T--)work();
	return 0;
}//I often recall the past.
