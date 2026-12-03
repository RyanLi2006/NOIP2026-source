#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,Q;
int a[N],x[N];
int sum[N],mx[N][25];
void build_mx(){
	for(int i=1;i<=n;i++) mx[i][0]=a[i];
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
		}
	}
}
//int query_mx(int l,int r){
//	int len=log2(r-l+1);
//	return max(mx[l][len],mx[r-(1<<len)+1][len]);
//}
void sub(){
	int b,y,tim;cin>>b>>y>>tim;
	int opt=1;//0-left 1-right 
	int L=n+1,R=0;
	int dir=lower_bound(x+1,x+n+1,y)-x;
	tim-=(x[dir]-y);
	if(tim<0){
		cout<<b;
//		cout<<"----------------------\n";
		return ;
	}
	if(b>=a[dir]){
		b+=a[dir],L=dir,R=dir;
		if(dir<n&&a[dir+1]>b){
			tim-=(x[dir+1]-x[dir]);
			dir=dir+1;
			opt=0;
		} 
	}
	else opt=0;
	
	while(tim>0){
//		cout<<"dir:"<<x[dir]<<'\n';
//		cout<<"L R:"<<L<<' '<<R<<'\n';
//		cout<<"tim:"<<tim<<'\n';
//		cout<<"val:"<<b<<'\n';
//		cout<<"opt:"<<opt<<'\n';
		int lstL=L,lstR=R;
		if(b>=1e9){
			if(opt==1){
				int locdir=dir;
				for(int i=20;i>=0;i--){
					if(locdir+(1<<i)<=n&&tim>=(x[locdir+(1<<i)]-x[dir])) locdir+=(1<<i);
				}
				b+=max(0ll,sum[locdir]-sum[max(dir,R)]);
			}
			if(opt==0){
				int locdir=dir;
				for(int i=20;i>=0;i--){
					if(locdir-(1<<i)>=1&&tim>=(x[dir]-x[locdir-(1<<i)])) locdir-=(1<<i);
				}
				b+=max(0ll,sum[min(dir,L)-1]-sum[locdir-1]);
			}
			break;
		}
		if(opt==1){
			int newdir=dir;
			for(int i=20;i>=0;i--){
				if(newdir+(1<<i)<=n&&b>=mx[newdir+1][i]) newdir+=(1<<i);
			}
//			cout<<"newdir:"<<newdir<<'\n';
			if(newdir!=dir){
				if(tim<(x[newdir]-x[dir])){
					int locdir=dir;
					for(int i=20;i>=0;i--){
						if(locdir+(1<<i)<=n&&tim>=(x[locdir+(1<<i)]-x[dir])) locdir+=(1<<i);
					}
//					cout<<"locdir"<<locdir<<'\n';
					if(locdir!=dir){
						b+=max(0ll,sum[locdir]-sum[max(dir,R)]);
						L=min(L,dir+1);
						R=max(R,locdir);
					}
					break;
				}
				else{
					tim-=(x[newdir]-x[dir]);
					b+=max(0ll,sum[newdir]-sum[max(dir,R)]);
					L=min(L,dir+1);
					R=max(R,newdir);
					dir=newdir;
					if(dir==n) break;
					if(a[dir+1]>b){
						tim-=(x[dir+1]-x[dir]);
						dir=dir+1;
						opt=0;
					}
				}
			}
		}
		else{
			int newdir=dir;
			for(int i=20;i>=0;i--){
				if(newdir-(1<<i)>=1&&b>=mx[newdir-(1<<i)][i]) newdir-=(1<<i);
			}
//			cout<<"newdir:"<<newdir<<'\n';
			if(newdir!=dir){
				if(tim<(x[dir]-x[newdir])){
					int locdir=dir;
					for(int i=20;i>=0;i--){
						if(locdir-(1<<i)>=1&&tim>=(x[dir]-x[locdir-(1<<i)])) locdir-=(1<<i);
					}
//					cout<<"locdir"<<locdir<<'\n';
					if(locdir!=dir){
						b+=max(0ll,sum[min(dir,L)-1]-sum[locdir-1]);
						L=min(L,locdir);
						R=max(R,dir-1);
					}
					break;
				}
				else{
					tim-=(x[dir]-x[newdir]);
					b+=max(0ll,sum[min(dir,L)-1]-sum[newdir-1]);
					L=min(L,newdir);
					R=max(R,dir-1);
					dir=newdir;
					if(dir==1) break;
					if(a[dir-1]>b){
						tim-=(x[dir]-x[dir-1]);
						dir=dir-1;
						opt=1;
					}
				}
			}
		}
		if(L==lstL&&R==lstR) break;
//		cout<<'\n';
	}
	cout<<b;
//	cout<<"----------------------\n";
}
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	build_mx();
	while(Q--){
		sub();
		if(Q) cout<<' ';
	}
	cout<<'\n';
}
void clear(){
	for(int i=1;i<=n;i++){
		a[i]=0,sum[i]=0;
		x[i]=0;
		for(int j=0;j<=20;j++) mx[i][j]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int Case;cin>>Case;
	int T;cin>>T;
	while(T--){
		solve();
		clear();
	}
	
	return 0;
}
/*
0 1
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647

0 3
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647



*/
