#include<bits/stdc++.h>
using namespace std;
//#define int long long
#define endl '\n'
int n,Q;
long long a[500005],x[500005],cnt[500005],ans[500005];
struct ST1{
	long long st[21][500005];
	int lgg[500005];
	void init(){
		for(int i=2;i<=n;i++) lgg[i]=lgg[i>>1]+1;
		for(int i=1;i<=n;i++) st[0][i]=a[i]-cnt[i-1];
		for(int i=1;i<=lgg[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	}
	long long query(int l,int r){
		int g=lgg[r-l+1];
		return max(st[g][l],st[g][r-(1<<g)+1]);
	}
}st1;
struct ST2{
	long long st[21][500005];
	int lgg[500005];
	void init(){
		for(int i=2;i<=n;i++) lgg[i]=lgg[i>>1]+1;
		for(int i=1;i<=n;i++) st[0][i]=a[i]+cnt[i];
		for(int i=1;i<=lgg[n];i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	}
	long long query(int l,int r){
		int g=lgg[r-l+1];
		return max(st[g][l],st[g][r-(1<<g)+1]);
	}
}st2;
void Solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) cnt[i]=cnt[i-1]+a[i];
	st1.init();st2.init();
	x[0]=-1e18;x[n+1]=1e18;
	for(int ttt=1,L,R,op,led;ttt<=Q;ttt++){
		long long b,y,r;
		cin>>b>>y>>r;
		L=lower_bound(x+1,x+1+n,y)-x;
		R=L-1;op=1;led=0;
		while(r){
			if(op==1){
				if(R==n) break;
				int ql=R+1,qr=upper_bound(x+1,x+1+n,y+r)-x-1,res=qr+1;
				if(ql>qr) break;
				while(ql<=qr){
					int mid=(ql+qr)>>1;
					if(b-cnt[R]<st1.query(R+1,mid)){
						res=mid;
						qr=mid-1;
					}
					else ql=mid+1;
				}
				if(y+r<x[res]){
					b+=cnt[res-1]-cnt[R];
					break;
				}
				if(res==R+1){
					if(led==1) break;
					led=1;
				}
				else led=0;
				b+=cnt[res-1]-cnt[R];
				R=res-1;
				r-=x[res]-y;
				y=x[res];
				op=2;
			}
			else{
				if(L==1) break;
				int ql=lower_bound(x+1,x+1+n,y-r)-x,qr=L-1,res=ql-1;
				if(ql>qr) break;
				while(ql<=qr){
					int mid=(ql+qr)>>1;
					if(b+cnt[L-1]<st2.query(mid,L-1)){
						res=mid;
						ql=mid+1;
					}
					else qr=mid-1;
				}
				if(y-r>x[res]){
					b+=cnt[L-1]-cnt[res];
					break;
				}
				if(res==L-1){
					if(led==1) break;
					led=1;
				}
				else led=0;
				b+=cnt[L-1]-cnt[res];
				L=res+1;
				r-=y-x[res];
				y=x[res];
				op=1;
			}
		}
		ans[ttt]=b;
	}
	for(int i=1;i<=Q;i++) cout<<ans[i]<<' ';
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) Solve();
	return 0;
}
