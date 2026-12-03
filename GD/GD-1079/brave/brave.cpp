#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+7;
const ll INF=2e15;
int Sub,T,n,Q;
ll a[N],pos[N];
ll pre[N],suf[N];
ll st1[20][N],st0[20][N];
int lg[N];
inline ll ask1(int l,int r){
	int d=lg[r-l+1];
	return max(st1[d][l],st1[d][r-(1<<d)+1]);
}
inline ll ask0(int l,int r){
	int d=lg[r-l+1];
	return max(st0[d][l],st0[d][r-(1<<d)+1]);
}
inline ll max(ll a,ll b){
	return (a>b?a:b);
}
void Main(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>pos[i];
	a[0]=a[n+1]=0;
	pos[0]=-INF,pos[n+1]=INF;
	pre[0]=suf[n+1]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++) st1[0][i]=a[i]-pre[i-1],st0[0][i]=a[i]-suf[i+1];
	for(int i=1;i<20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++) 
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]),
			st0[i][j]=max(st0[i-1][j],st0[i-1][j+(1<<i-1)]);
	while(Q--){
		ll v,x,tim;cin>>v>>x>>tim;
		bool type=1;
		int p=upper_bound(pos+1,pos+n+1+1,x)-pos-1;
		int l=p,r=n+1;
		int ql=p+1,qr=p;
		if(tim<pos[p+1]-x){
			cout<<v<<" ";
			continue;
		}
		while(l+1<r){
			int mid=l+r>>1;
			if(v-pre[p]>=ask1(p+1,mid) && pos[mid]-x<=tim) l=mid;
			else r=mid;
		}
		if(l>p){
			v+=pre[l]-pre[p];
			tim-=pos[l+1]-x;
			x=pos[l+1];
			qr=l;
		}else{
			tim-=pos[p+1]-x;
			x=pos[p+1];
		}
		if(qr==n){
			cout<<v<<" ";
			continue;
		}
		type=0;
		while(1){
			if(!(v-pre[qr]>=ask1(qr+1,qr+1) && tim>=pos[qr+1]-x) && !(v-suf[ql]>=ask0(ql-1,ql-1) && tim>=x-pos[ql-1])) break;
			if(type){
				if(tim<pos[qr+1]-x) break;
				if(!(v-pre[qr]>=ask1(qr+1,qr+1) && tim>=pos[qr+1]-x)){
					type=0;
					continue;
				}
				l=qr,r=n+1;
				while(l+1<r){
					int mid=l+r>>1;
					if(v-pre[qr]>=ask1(qr+1,mid) && tim>=pos[mid]-x) l=mid;
					else r=mid;		
				}
				v+=pre[l]-pre[qr];
				tim-=pos[l+1]-x;
				x=pos[l+1];
				qr=l;
				if(l==n) break;
			}else{
				if(tim<x-pos[ql-1]) break;
				if(!(v-suf[ql]>=ask0(ql-1,ql-1) && tim>=x-pos[ql-1])){
					type=1;
					continue;
				}
				l=0,r=ql;
				while(l+1<r){
					int mid=l+r>>1;
					if(v-suf[ql]>=ask0(mid,ql-1) && tim>=x-pos[mid]) r=mid;
					else l=mid;
				}
				v+=suf[r]-suf[ql];
				tim-=x-pos[r-1];
				x=pos[r-1];
				ql=r;
				if(r==1) break;
			}type^=1;
		}cout<<v<<" ";
	}cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	lg[1]=0;
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	cin>>Sub>>T;while(T--) Main();
}

