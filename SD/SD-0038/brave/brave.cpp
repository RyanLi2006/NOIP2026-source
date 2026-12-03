#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define F first
#define S second
#define mkp make_pair
#define vi vector<int>
#define psb push_back
#define ls(p) (p<<1)
#define rs(p) ((p<<1)|1)
const int N=5e5+1000,inf=100000000000001000ll;
int c,T,n,q;
int a[N],X[N],sum[N];
int dat1[N<<2],dat2[N<<2];
void build(int p,int l,int r){
	if(l==r){
		if(l==0) dat1[p]=a[l],dat2[p]=a[l]+sum[l];
		else dat2[p]=a[l]+sum[l],dat1[p]=a[l]-sum[l-1];
//		cerr<<l<<" "<<a[l]-sum[l]<<"???\n";
		return ;
	}int mid=((l+r)>>1);
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
	dat1[p]=max(dat1[ls(p)],dat1[rs(p)]);
	dat2[p]=max(dat2[ls(p)],dat2[rs(p)]);
//	cerr<<dat1[p]<<"aaaaa\n";
}
int limw,limk;
int EF1(int p,int nl,int nr){

	if(dat1[p]<=limk) return -1;
	if(nl==nr) return nl;
	int mid=((nl+nr)>>1),ret=-1;
	if(limw<=mid) ret=EF1(ls(p),nl,mid);
	if(ret==-1) ret=EF1(rs(p),mid+1,nr);
	return ret;
}int EF2(int p,int nl,int nr){
//	cerr<<p<<" "<<nl<<" "<<nr<<" "<<dat1[p]<<" "<<limw<<" "<<limk<<"?????\n"; 	
	if(dat2[p]<=limk) return -1;
	if(nl==nr) return nl;
	int mid=((nl+nr)>>1),ret=-1;
	if(limw>mid) ret=EF2(rs(p),mid+1,nr);
	if(ret==-1) ret=EF2(ls(p),nl,mid);
	return ret;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
//	system("fc /n brave10.ans brave.out");return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	for(int Ttms=1;Ttms<=T;Ttms++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>X[i];
		sum[0]=a[0]=inf,a[n+1]=inf,X[0]=-inf,X[n+1]=inf;
		for(int i=1;i<=n+1;i++) sum[i]=sum[i-1]+a[i];
		build(1,0,n+1);
//		if(Ttms==422){
//			cerr<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<"\n";
//			for(int i=1;i<=n;i++) cerr<<X[i]<<" ";cerr<<"\n";
//		}
		for(int tms=1;tms<=q;tms++){
			int bg,Y,t,L,R;
			cin>>Y>>bg>>t;
//			if(Ttms==422){
//				cerr<<Y<<" "<<bg<<" "<<t<<"\n";
//			}
			int l=1,r=n+1;
			while(l<r){
				int mid=((l+r)>>1);
				if(X[mid]>bg) r=mid;
				else l=mid+1;
			}
//			cerr<<l<<"??\n";
			if(X[l]-bg>t){
				if(tms==q) cout<<Y;
				else cout<<Y<<" ";
				continue;
			}
			t=t-(X[l]-bg),bg=X[l];
			int op=1;L=l,R=l-1;
			while(1){
				if(Y<a[R+1]&&Y<a[L-1]) break;
//				cerr<<L<<" "<<R<<" "<<Y<<" "<<sum[0]<<":::\n";
				if(op==1){
					limw=R+1,limk=Y-sum[R];
					int to=EF1(1,0,n+1);
//					cerr<<to<<"??\n";
					if(X[to]-bg>t){
						l=1,r=n+1;
						while(l<r){
							int mid=((l+r+1)>>1);
							if(X[mid]-bg<=t) l=mid;
							else r=mid-1;
						}
						if(l>R) Y=Y+sum[l]-sum[R];break; 
					}else{
						t=t-(X[to]-bg);bg=X[to];
						
						op=0;Y=Y+sum[to-1]-sum[R];
//						cerr<<sum[to-1]-sum[R]<<" "<<Y<<"::::::::\n";
						R=to-1;
					}
				}else{
					limw=L-1,limk=Y+sum[L-1];
					int to=EF2(1,0,n+1);
//					cerr<<to<<"?????\n";
					if(bg-X[to]>t){
						int l=1,r=n+1;
						while(l<r){
							int mid=((l+r)>>1);
							if(bg-X[mid]<=t) r=mid;
							else l=mid+1;
						}
//						cerr<<l<<"????\n";
						if(l<L) Y=Y+sum[L-1]-sum[l-1];break;
					}else{
						t=t-(bg-X[to]);bg=X[to]; 
						op=1;Y=Y+sum[L-1]-sum[to];
						L=to+1;
					}
				}
			}
			if(tms==q) cout<<Y;
			else cout<<Y<<" ";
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

0 1
6 1
5 6 8 5 7 1 
-5 -2 1 4 7 9
6 0 10


0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000

0 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 3

Output: 5 5 5 6 7 8
*/
