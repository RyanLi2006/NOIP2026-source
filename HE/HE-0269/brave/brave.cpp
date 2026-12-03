//#include<bits/stdc++.h>
//using namespace std;
//typedef long long ll;
//const int N=5e5+5;
//int c;
//int n,q;
//ll a[N],x[N];
////ll suma[N],sumx[N];
//ll b[N],y[N],t[N];
////ll f[25][N];
//int tot;ll Map[N<<1];
//int A[N<<1],X[N<<1];
//inline int mp(ll x){
//	return lower_bound(Map+1,Map+tot+1,x)-Map;
//}
//inline void init(){
////	for (int i=1;i<=n;i++) f[0][i]=a[i];
////	for (int j=1;j<=20;j++)
////		for (int i=1;i+(1<<j)-1<=n;i++)
////			f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
//	sort(Map+1,Map+tot+1);
//	tot=unique(Map+1,Map+tot+1)-Map-1;
//	for (int i=1;i<=tot;i++){
//		A[i]=0;X[i]=Map[i];
//	}
//	for (int i=1;i<=n;i++){
//		int j=mp(x[i]);
//		A[j]=a[i];
//	}
//}
////inline ll ask(int l,int r){
////	int lg=log2(r-l+1);
////	return max(f[lg][l],f[lg][r-(1<<lg)+1]);
////}
//ll sum;
//ll tt=0;
//inline void solve1(){
//	for (int i=1;i<=q;i++){
//		int L=y[i],R=y[i],_L=y[i],_R=y[i];
//		L=mp(L);R=mp(R);
//		bool f=false;sum=b[i];int tp=y[i];
//		cout<<i<<' '<<tot<<": "<<'\n';
//		do{
//			cout<<"A "<<L<<' '<<R<<' '<<sum<<'\n';
//			if (R==tot) break;
//			_L=L;_R=R;
//			if (f){
//				if (L>1){
//					do{
//						if (tp-X[L-1]>t[i]) goto up;
//						t[i]-=tp-X[L-1];
//						tp=X[L-1];
//						if (sum<A[L-1]) break;
//						sum+=A[L-1];
//						--L;
//						++tt;
//					}while (L>1);
//				}
//				if (L==1) break;
//			}else{
//				if (R<tot){
//					do{
//						if (X[R+1]-tp>t[i]) goto up;
//						t[i]-=X[R+1]-tp;
//						tp=X[R+1];
//						if (sum<A[R+1]) break;
//						sum+=A[R+1];
//						++R;
//						++tt;
//					}while (L>1);
//				}
//				cout<<"!B "<<L<<' '<<R<<' '<<sum<<' '<<tp<<'\n';
//				if (R==tot) break;
//			}
//			cout<<"B "<<L<<' '<<R<<' '<<sum<<'\n';
//			f^=1;
//			if (f){
//				if (L>1){
//					do{
//						if (tp-X[L-1]>t[i]) goto up;
//						t[i]-=tp-X[L-1];
//						tp=X[L-1];
//						if (sum<A[L-1]) break;
//						sum+=A[L-1];
//						--L;
//						++tt;
//					}while (L>1);
//				}
//				if (L==1) break;
//			}else{
//				if (R<tot){
//					do{
//						if (X[R+1]-tp>t[i]) goto up;
//						t[i]-=X[R+1]-tp;
//						tp=X[R+1];
//						if (sum<A[R+1]) break;
//						sum+=A[R+1];
//						++R;
//						++tt;
//					}while (L>1);
//				}
//				cout<<"!B "<<L<<' '<<R<<' '<<sum<<'\n';
//				if (R==tot) break;
//			}
//			f^=1;
//			cout<<"C "<<L<<' '<<R<<' '<<sum<<'\n';
//		}while (L!=_L||R!=_R);
//		up:;
//		cout<<"! "<<sum<<'\n';  
////		cout<<tt<<'\n';
////		cout<<sum<<' ';
//	}
//	cout<<'\n';
//}
//inline void solve(){
////	memset(a,0,sizeof(a));
////	memset(x,0,sizeof(x));
////	memset(b,0,sizeof(b));
////	memset(y,0,sizeof(y));
////	memset(t,0,sizeof(t));
////	memset(A,0,sizeof(A));
////	memset(X,0,sizeof(X));
////	memset(Map,0,sizeof(Map));
//	cin>>n>>q;
//	for (int i=1;i<=n;i++) cin>>a[i];
//	tot=0;
//	for (int i=1;i<=n;i++){
//		cin>>x[i];
//		Map[++tot]=x[i];
//	}
////	for (int i=1;i<=n;i++){
////		suma[i]=suma[i-1]+a[i];
////		sumx[i]=sumx[i-1]+x[i];
////	}
//	for (int i=1;i<=q;i++){
//		cin>>b[i]>>y[i]>>t[i];
//		Map[++tot]=y[i];
//	}
//	init();
//	if (c<=6){
//		solve1();
//		return;
//	}
//}
//int main(){
////	freopen("brave.in","r",stdin);
////	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);cout.tie(0);
//	int T;cin>>c>>T;
//	while (T--) solve();
//	return 0;
//}

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c;
int n,q;
ll a[N],x[N];
ll lim[N],sum[N];
unordered_map<int,int> mp;
inline void solve(){
	if (c>=15){
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++){
			cin>>x[i];
			lim[i]=max(lim[i-1],a[i]-sum[i-1]);
			sum[i]=sum[i-1]+a[i];
		}
		for (int i=1;i<=q;i++){
			int y;ll b,t;cin>>b>>y>>t;
			int l=0,r=n,mid;
			while (l<r){
				mid=(l+r+1)>>1;
				if (b>=lim[mid]) l=mid;
				else r=mid-1;
			}
			int ans=l;l=0;r=n;
			while (l<r){
				mid=(l+r+1)>>1;
				if (x[mid]-y<=r) l=mid;
				else r=mid-1;
			}
			cout<<sum[min(ans,l)]+b<<' ';
		}
		cout<<'\n';
		return;
	}
	cin>>n>>q;mp.clear();
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++){
		cin>>x[i];
		mp[x[i]]=a[i];
	}
	for (int i=1;i<=q;i++){
		int y;ll b,t;cin>>b>>y>>t;
		t=min(t,50000ll);
		int f=1;
		while (t--){
			if (f==1&&y>x[n]) break;
			if (f==-1&&y<x[1]) break;
			if (b>=mp[y+f]){
				b+=mp[y+f];
				y+=f;
			}else{
				y+=f;
				f*=-1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;cin>>c>>T;
	while (T--) solve();
	return 0;
}

/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

15 1
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000
*/

/*
不是为什么粘过来的大样例是错的啊！

你的意思是我对着 10 个错误的样例调着一个错误的代码写着一个错误的 checker？

不行了，我对 T2 绝望了。 

写挂了，我连 T2 暴力都写不对，我还活着干啥？！

checker 灵异事件 cin 和 scanf 的读入不一致，用 cin 会读到 2147483647。

大样例不知道想干啥复制出来就是错的。

我完全怒了，今天是我有史以来过过最糟糕的生日没有之一。 
*/
