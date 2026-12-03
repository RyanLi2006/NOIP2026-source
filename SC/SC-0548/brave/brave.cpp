#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],pre[N],a1[N],a2[N];
int n,q,mxp[25][N],mxs[25][N],lg[N];
void init(){
	for(int i=0;i<=20;i++)for(int j=1;j<=n;j++)mxp[i][j]=mxs[i][j]=-1e18;
	for(int i=1;i<=n;i++)mxp[0][i]=a1[i],mxs[0][i]=a2[i];
	for(int i=1;i<=20;i++)for(int j=1;j+(1<<i)-1<=n;j++)mxp[i][j]=max(mxp[i-1][j],mxp[i-1][j+(1<<(i-1))]),mxs[i][j]=max(mxs[i-1][j],mxs[i-1][j+(1<<(i-1))]);
}
int mx(int op,int l,int r){
	if(l==r){if(op==1){return a1[l];}else{return a2[l];}}
	int d=lg[r-l+1];
	if(op==1)return max(mxp[d][l],mxp[d][r-(1<<d)+1]);
	else return max(mxs[d][l],mxs[d][r-(1<<d)+1]);
}
int sol(int b,int y,int R1){
	int pos=upper_bound(x+1,x+n+1,y)-x;
	int l=pos-1,r=pos,b1=b,flg=1,fir=1;
	while(1){
		if((a[l]>b1&&a[r]>b1)||(l==0&&(flg==0||a[r]>b1))||((a[l]>b1||flg==1)&&r==n+1)||(l==0&&r==n+1)){return b1;}
		if(flg){
			int pl=(fir)?y:x[max(1ll,l)];
			if(a[r]>b1){
				if(R1>=x[r]-pl) R1-=x[r]-pl;
				else return b1;flg=!flg;continue;
			}
			int L=0,R=n-r,nr=0,mid;
			while(L<=R){
				mid=(L+R)>>1;
				if(mx(1,r,r+mid)<=b1-pre[r-1])nr=mid,L=mid+1;
				else R=mid-1;
			}
			if(R1<x[min(n,r+nr+1)]-pl){
				int px=upper_bound(x+1,x+n+1,pl+R1)-x;
				if(px<r)return b1;
				return b1+pre[px-1]-pre[r-1];
			}else{
				b1=b1+pre[r+nr]-pre[r-1];
				R1-=x[min(n,r+nr+1)]-pl,r=r+nr+1;
			}
			if(r==n+1)return b1;
		}else{fir=0;
			int pl=(fir)?y:x[l];
			if(a[l]>b1){
				if(R1>=x[r]-pl)R1-=x[r]-pl;
				else return b1;flg=!flg;continue;
			}
			int L=0,R=l-1,nl=0,mid;
			while(L<=R){
				mid=(L+R)>>1;
				if(mx(2,l-mid,l)<=b1-pre[n]+pre[l]) nl=mid,L=mid+1;
				else R=mid-1;
			}
			if(R1<x[r]-x[max(1ll,l-nl-1)]){
				int px=lower_bound(x+1,x+n+1,x[r]-R1)-x;
				if(px-1>l)return b1;
				else return b1+pre[l]-pre[px-1];
			}else{
				R1-=x[r]-x[max(1ll,l-nl-1)];
				b1=b1+pre[l]-pre[l-nl-1],l=l-nl-1;
			}
			if(l==0)return b1;
		}flg=!flg;
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)a1[i]=a[i]-pre[i-1],a2[i]=a[i]-pre[n]+pre[i];
	init();for(int i=1;i<=n;i++)cin>>x[i];
	for(int _=1;_<=q;_++){int b,y,R;cin>>b>>y>>R;cout<<sol(b,y,R)<<" ";}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[0]=-1;for(int i=1;i<N;i++)lg[i]=lg[i>>1]+1;
	int c,t;cin>>c>>t;
	while(t--)solve();//No TLE pls
	return 0;
}
/*
Never let you go, is why I did them all
For a chance at least, to live in your way
Love of you is my most charist thing 
So stay live, bravely
*/