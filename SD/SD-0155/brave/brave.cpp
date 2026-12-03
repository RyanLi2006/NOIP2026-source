#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
int n,q,nwl,nwr,nwx;
ll x[N],a[N],p[N],s[N],l[N],r[N],f[N][30],g[N][30],d[N],st,nw,t;
void init(){
	d[1]=0;
	for(int i=2;i<=n;i++){
		d[i]=d[i/2]+1;
	}
	for(int i=1;i<=n;i++){
		f[i][0]=l[i];g[i][0]=r[i];
	}
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
			g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
		}
	}
}
int r_max(int l,int r){//向后找最大值 
	int len=d[r-l+1];
	int pos=r-(1<<len)+1;
	return max(f[l][len],f[pos][len]);
}
int l_max(int l,int r){//向前找最大值 
	int len=d[r-l+1];
	int pos=r-(1<<len)+1;
	return max(g[l][len],g[pos][len]);
}
int get_r(int x){//向右侧找障碍 
	int l=x,r=n,ans=0;
	int P=p[x-1];
	
	while(l<=r){
		int mid=l+r>>1;
		if(r_max(x,mid)+P<=st) ans=mid,l=mid+1;
		else r=mid-1;
	}
	if(!ans) return -1;
	else return ans;
}
int get_l(int x){//向左侧找障碍 
	int l=1,r=x,ans=0;
	int P=s[x+1];
	while(l<=r){
		int mid=l+r>>1;
		if(l_max(mid,x)+P<=st) ans=mid,r=mid-1;
		else l=mid+1;
	}
	if(!ans) return -1;
	else return ans;
} 
void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		p[i]=p[i-1]+a[i];
		l[i]=a[i]-p[i-1]; //l[i] 向后 
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	s[n]=a[n];r[n]=a[n];
	for(int i=n-1;i>=1;i--){
		s[i]=s[i+1]+a[i];
		r[i]=a[i]-s[i+1];//r[i] 向前 
	}
	init();
	while(q--){
		cin>>st>>nw>>t;//st攻击力 nw位置 
		if(nw>x[n]) nwx=n+1;
		else if(nw<x[1]) nwx=1;
		else{
			nwx=lower_bound(x+1,x+1+n,nw)-x;
		}
		nwl=nwx-1;nwr=nwx;
		for(int i=1;i<=60;i++){
			if(i&1){//从nwr开始向右 
				if(nwr>n) break;
				int pos=get_r(nwr);
				if(pos==-1){
					if(i>1) break;
					else{
						t-=x[nwr]-nw;
						nw=x[nwr];
						continue;
					}
				}
				if(x[pos]-nw>=t){
					int R=lower_bound(x+1,x+1+n,nw+t)-x;
					if(x[R]>nw+t) R--;
					if(R>=nwr) st+=p[R]-p[nwr-1];
					break;
				}
				st+=p[pos]-p[nwr-1];
				t-=x[pos]-nw;nw=x[pos];
				nwr=pos+1;
				if(nwr>n) break;
			}else{  //从nwl开始向左 
				if(nwl<=0){
					break;
				}
				int pos=get_l(nwl);
				if(pos==-1) break;
				if(nw-x[pos]>=t){
					int L=lower_bound(x+1,x+1+n,nw-t)-x;
					if(L<=nwl) st+=p[nwl]-p[L-1];
					break;
				}
				st+=p[nwl]-p[pos-1];
				t-=nw-x[pos];nw=x[pos];
				nwl=pos-1;
				if(nwl<=0) break;
			} 
		}
		cout<<st<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		Solve();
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


