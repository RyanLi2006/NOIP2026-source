#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5,INF=1e18;
int n,q;
int a[N+5],pos[N+5];
int pre[N+5];
int lg[N+5],st1[20][N+5],st2[20][N+5];
void make_st(){
	for(int i=2;i<=n;++i)
		lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;++i)
		st1[0][i]=a[i]+pre[i],st2[0][i]=a[i]-pre[i-1];
	for(int j=1;j<=lg[n];++j)
		for(int i=1;i<=n-(1<<j)+1;++i){
			st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<j-1)]);
			st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<j-1)]);
		}
}
int get1(int x,int y){
	int tmp=lg[y-x+1];
	return max(st1[tmp][x],st1[tmp][y-(1<<tmp)+1]);
}
int get2(int x,int y){
	int tmp=lg[y-x+1];
	return max(st2[tmp][x],st2[tmp][y-(1<<tmp)+1]);
}
int Find1(int x,int b){
	int L=0,R=x+1;
	while(L+1<R){
		int mid=L+R>>1;
		if(get1(mid,x)>pre[x]+b)
			L=mid;
		else R=mid;
	}
	return L;
}
int Find2(int x,int b){
	int L=x-1,R=n+1;
	while(L+1<R){
		int mid=L+R>>1;
		if(get2(x,mid)>b-pre[x-1])
			R=mid;
		else L=mid;
	}
	return R;
} 
int calc(int b,int y,int r){
	int p1=lower_bound(pos+1,pos+1+n,y)-pos-1;
	int p2=p1+1;
	while(1){
		int origb=b;
		int t=Find2(p2,b);
		if(pos[t]>y+r)
			return b+pre[upper_bound(pos+p2,pos+1+n,y+r)-pos-1]-pre[p2-1];
		b+=pre[t-1]-pre[p2-1];
		r-=(pos[t]-y);
		y=pos[t];
		p2=t;
		t=Find1(p1,b);
		if(pos[t]<y-r)
			return b+pre[p1]-pre[lower_bound(pos+1,pos+1+p1,y-r)-pos-1];
		b+=pre[p1]-pre[t];
		r-=(y-pos[t]);
		y=pos[t];
		p1=t;
		if(b==origb)
			return b;
	}	
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	for(int i=1;i<=n;++i)
		cin>>pos[i];
	for(int i=1;i<=n;++i)
		pre[i]=pre[i-1]+a[i];
	pos[0]=-INF,pos[n+1]=INF;
	make_st(); 
	for(int i=1;i<=q;++i){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<calc(b,y,r)<<(i==q?'\n':' ');
	}
}	
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}

