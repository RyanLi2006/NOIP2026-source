//#include<iostream>
//#include<cstdio>
//#include<algorithm>
//using namespace std;
//using ll=long long;
//const int N=5e5+5;
//const ll inf=1e18+5;
//bool ST;
//int ID,T,n,q,x[N];ll a[N];
//int y[N];ll b[N],pt[N];
//ll lsh[N*4];int tot;
//ll s[N*4],w[N*4];
//inline ll query(int l,int r){return l>r?0:s[r]-s[l-1];}
//#define mid ((l+r)>>1)
//#define ls (p<<1)
//#define rs (p<<1|1)
//ll mx[N<<4];
//inline void push_up(int p){mx[p]=max(mx[ls],mx[rs]);}
//void update(int p,int l,int r,int k,ll x){
//	if(l==r)return mx[p]=x,void();
//	if(k<=mid)update(ls,l,mid,k,x);
//	else update(rs,mid+1,r,k,x);
//	push_up(p);
//}
//int query_suf(int p,int l,int r,int k,ll x){
//	if(mx[p]<=x)return -1;
//	if(l==r)return l;
//	if(mid<k)return query_suf(rs,mid+1,r,k,x);
//	else{
//		int t=query_suf(ls,l,mid,k,x);
//		if(t==-1)return query_suf(rs,mid+1,r,k,x);
//		else return t;
//	}
//}
//int query_pre(int p,int l,int r,int k,ll x){
//	if(mx[p]<=x)return -1;
//	if(l==r)return l;
//	if(mid>=k)return query_pre(ls,l,mid,k,x);
//	else{
//		int t=query_pre(rs,mid+1,r,k,x);
//		if(t==-1)return query_pre(ls,l,mid,k,x);
//		else return t;
//	}
//}
//#undef mid
//bool ED;int cnT;
//inline ll read(){
//	ll ret=0;int fl=1;
//	char ch=getchar();
//	while(ch>'9'||ch<'0')ch=='-'?fl=-1:0,ch=getchar();
//	while(ch>='0'&&ch<='9')ret=ret*10+ch-'0',ch=getchar();
//	return ret*fl;
//}
//void solve(){
//	cnT++;n=read(),q=read();
////	cin>>n>>q;
//	tot=0;
//	for(int i=1;i<=n;i++)a[i]=read();
//	for(int i=1;i<=n;i++)x[i]=read(),lsh[++tot]=x[i];
//	for(int i=1;i<=q;i++)b[i]=read(),y[i]=read(),pt[i]=read(),lsh[++tot]=y[i];
////	for(int i=1;i<=n;i++)cin>>a[i];
////	for(int i=1;i<=n;i++)cin>>x[i],lsh[++tot]=x[i];
////	for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>pt[i],lsh[++tot]=y[i];
////	if(cnT==65){
////		cerr<<n<<' '<<q<<endl;
////		for(int i=1;i<=n;i++)cerr<<a[i]<<' ';
////		cerr<<endl;
////		for(int i=1;i<=n;i++)cerr<<x[i]<<' ';
////		cerr<<endl;
////		for(int i=1;i<=q;i++)cerr<<b[i]<<' '<<y[i]<<' '<<pt[i]<<endl;
////	}
//	lsh[++tot]=-inf,lsh[++tot]=inf;
//	sort(lsh+1,lsh+1+tot);tot=unique(lsh+1,lsh+1+tot)-lsh-1;
//	for(int i=1;i<=n;i++)x[i]=lower_bound(lsh+1,lsh+1+tot,x[i])-lsh;
//	for(int i=1;i<=q;i++)y[i]=lower_bound(lsh+1,lsh+1+tot,y[i])-lsh;
//	for(int i=0;i<=tot+1;i++)s[i]=0,w[i]=0;
//	for(int i=1;i<=n;i++)s[x[i]]+=a[i],w[x[i]]=a[i];
//	for(int i=1;i<=tot+1;i++)s[i]+=s[i-1];
//	for(int i=0;i<=tot*4;i++)mx[i]=0;
//	for(int i=1;i<=n;i++)update(1,1,tot,x[i],a[i]);
//	for(int i=1;i<=q;i++){
//		int p=y[i];ll t=pt[i],A=b[i];
//		int op=1;int L=p,R=p,prL=-1,prR=-1;
//		while(t>=0){
////			cout<<op<<"::"<<p<<' '<<L<<' '<<R<<' '<<A<<' '<<t<<endl;
//			if(op==1){
//				int to=query_suf(1,1,tot,p+1,A);
//				if(to==-1)to=tot;
////				cout<<op<<":"<<to<<endl;
//				if(lsh[to]-lsh[p]>t){//case 1
//					int l=R,r=to,res=1;
////					cout<<R<<' '<<to<<endl;
//					while(l<=r){
//						int mid=(l+r)>>1;
//						if(lsh[mid]-lsh[p]<=t)res=mid,l=mid+1;
//						else r=mid-1;
//					}
////					cout<<"end"<<res<<endl; 
//					A+=query(R,res);
//					break;
//				}
//				if(to==tot){//case 2
//					A+=query(R,tot);
//					break;
//				}
//				if(to==prR)break;//case 3
//				A+=query(R,to-1);
//				if(w[to]<=A)t-=lsh[to-1]-lsh[p],p=to-1,R=prR=to;
//				else t-=lsh[to]-lsh[p],op=-1,p=R=prR=to;
//			}
//			else{
//				int to=query_pre(1,1,tot,p-1,A);
//				if(to==-1)to=1;
////				cout<<op<<":"<<to<<endl;
//				if(lsh[p]-lsh[to]>t){//case 1
//					//*
//					int l=to,r=L,res=tot;
//					while(l<=r){
//						int mid=(l+r)>>1;
//						if(lsh[p]-lsh[mid]<=t)res=mid,r=mid-1;
//						else l=mid+1;
//					}
//					A+=query(res,L);
//					break;
//				}
//				if(to==1){//case 2
//					A+=query(1,L);
//					break;
//				}
//				if(to==prL)break;//case 3
//				A+=query(to+1,L);
//				if(w[to]<=A)t-=lsh[p]-lsh[to+1],p=to+1,L=prL=to;
//				else t-=lsh[p]-lsh[to],op=1,p=L=prL=to;
//			}
//		}
//		cout<<A<<" \n"[i==q];
////		if(cnT==65){
////			cerr<<A<<" \n"[i==q];
////		}
//	}
//}
//int main(){
////	ios::sync_with_stdio(0);
////	cin.tie(0);
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
//	cerr<<(&ED-&ST)/1024.0/1024<<endl;
////	cin>>ID>>T;
//	ID=read(),T=read();
//	while(T--)solve(); 
//	return 0;
//}
///*
//0 1
//6 6
//1 1 1 2 1 1
//-6 -4 -2 0 2 4
//1 -3 4
//1 -3 5
//1 -3 6
//1 -3 1000
//1 -3 1000
//2 -3 100
//
//0 1
//6 1
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//
//0 1
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
//
//0 1
//6 6
//2 1 30 1 1 1
//-6 -4 -2 0 2 4
//29 -7 2
//29 -7 3
//29 -7 4
//28 -7 1000
//29 -7 1000
//30 -7 1000
//*/
#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
using ll=long long;
const int N=1e6+5,logN=21;
const ll inf=1e18+5;
bool ST;
int ID,T,n,q,x[N],a[N];
int y[N],b[N];ll pt[N];
ll lsh[N*4];int tot;
ll s[N*4],w[N*4];
inline ll query(int l,int r){return l>r?0:s[r]-s[l-1];}
//#define mid ((l+r)>>1)
//#define ls (p<<1)
//#define rs (p<<1|1)
//ll mx[N<<4];
//inline void push_up(int p){mx[p]=max(mx[ls],mx[rs]);}
//void update(int p,int l,int r,int k,ll x){
//	if(l==r)return mx[p]=x,void();
//	if(k<=mid)update(ls,l,mid,k,x);
//	else update(rs,mid+1,r,k,x);
//	push_up(p);
//}
//int query_suf(int p,int l,int r,int k,ll x){
//	if(mx[p]<=x)return -1;
//	if(l==r)return l;
//	if(mid<k)return query_suf(rs,mid+1,r,k,x);
//	else{
//		int t=query_suf(ls,l,mid,k,x);
//		if(t==-1)return query_suf(rs,mid+1,r,k,x);
//		else return t;
//	}
//}
//int query_pre(int p,int l,int r,int k,ll x){
//	if(mx[p]<=x)return -1;
//	if(l==r)return l;
//	if(mid>=k)return query_pre(ls,l,mid,k,x);
//	else{
//		int t=query_pre(rs,mid+1,r,k,x);
//		if(t==-1)return query_pre(ls,l,mid,k,x);
//		else return t;
//	}
//}
int st[N*4][logN]; 
inline int query_mx(int l,int r){
	if(l>r)return 0;
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int query_suf(int k,ll x){
	int l=k,r=tot,res=tot;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query_mx(k,mid)>x)res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
int query_pre(int k,ll x){
	int l=1,r=k,res=1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query_mx(mid,k)>x)res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
//#undef mid
bool ED;int cnT;
inline ll read(){
	ll ret=0;int fl=1;
	char ch=getchar();
	while(ch>'9'||ch<'0')ch=='-'?fl=-1:0,ch=getchar();
	while(ch>='0'&&ch<='9')ret=ret*10+ch-'0',ch=getchar();
	return ret*fl;
}
void solve(){
	cnT++;n=read(),q=read();
//	cin>>n>>q;
	tot=0;
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read(),lsh[++tot]=x[i];
	for(int i=1;i<=q;i++)b[i]=read(),y[i]=read(),pt[i]=read(),lsh[++tot]=y[i];
//	for(int i=1;i<=n;i++)cin>>a[i];
//	for(int i=1;i<=n;i++)cin>>x[i],lsh[++tot]=x[i];
//	for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>pt[i],lsh[++tot]=y[i];
//	if(cnT==65){
//		cerr<<n<<' '<<q<<endl;
//		for(int i=1;i<=n;i++)cerr<<a[i]<<' ';
//		cerr<<endl;
//		for(int i=1;i<=n;i++)cerr<<x[i]<<' ';
//		cerr<<endl;
//		for(int i=1;i<=q;i++)cerr<<b[i]<<' '<<y[i]<<' '<<pt[i]<<endl;
//	}
	lsh[++tot]=-inf,lsh[++tot]=inf;
	sort(lsh+1,lsh+1+tot);tot=unique(lsh+1,lsh+1+tot)-lsh-1;
	for(int i=1;i<=n;i++)x[i]=lower_bound(lsh+1,lsh+1+tot,x[i])-lsh;
	for(int i=1;i<=q;i++)y[i]=lower_bound(lsh+1,lsh+1+tot,y[i])-lsh;
	for(int i=0;i<=tot+1;i++)s[i]=0,w[i]=0;
	for(int i=1;i<=n;i++)s[x[i]]+=a[i],w[x[i]]=a[i];
	for(int i=1;i<=tot+1;i++)s[i]+=s[i-1];
	for(int i=0;i<=tot+1;i++)for(int j=0;j<logN;j++)st[i][j]=0;
	for(int i=1;i<=n;i++)st[x[i]][0]=a[i];
	for(int j=1;j<logN;j++)
		for(int i=1;i+(1<<j)-1<=tot;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);	
//	for(int i=0;i<=tot*4;i++)mx[i]=0;
//	for(int i=1;i<=n;i++)update(1,1,tot,x[i],a[i]);
	for(int i=1;i<=q;i++){
		int p=y[i];ll t=pt[i],A=b[i];
		int op=1;int L=p,R=p,prL=-1,prR=-1;
		while(t>=0){
//			cout<<op<<"::"<<p<<' '<<L<<' '<<R<<' '<<A<<' '<<t<<endl;
			if(op==1){
				int to=query_suf(p+1,A);
				if(to==-1)to=tot;
//				cout<<op<<":"<<to<<endl;
				if(lsh[to]-lsh[p]>t){//case 1
					int l=R,r=to,res=1;
//					cout<<R<<' '<<to<<endl;
					while(l<=r){
						int mid=(l+r)>>1;
						if(lsh[mid]-lsh[p]<=t)res=mid,l=mid+1;
						else r=mid-1;
					}
//					cout<<"end"<<res<<endl; 
					A+=query(R,res);
					break;
				}
				if(to==tot){//case 2
					A+=query(R,tot);
					break;
				}
				if(to==prR)break;//case 3
				A+=query(R,to-1);
				if(w[to]<=A)t-=lsh[to-1]-lsh[p],p=to-1,R=prR=to;
				else t-=lsh[to]-lsh[p],op=-1,p=R=prR=to;
			}
			else{
				int to=query_pre(p-1,A);
				if(to==-1)to=1;
//				cout<<op<<":"<<to<<endl;
				if(lsh[p]-lsh[to]>t){//case 1
					//*
					int l=to,r=L,res=tot;
					while(l<=r){
						int mid=(l+r)>>1;
						if(lsh[p]-lsh[mid]<=t)res=mid,r=mid-1;
						else l=mid+1;
					}
					A+=query(res,L);
					break;
				}
				if(to==1){//case 2
					A+=query(1,L);
					break;
				}
				if(to==prL)break;//case 3
				A+=query(to+1,L);
				if(w[to]<=A)t-=lsh[p]-lsh[to+1],p=to+1,L=prL=to;
				else t-=lsh[p]-lsh[to],op=1,p=L=prL=to;
			}
		}
		cout<<A<<" \n"[i==q];
//		if(cnT==65){
//			cerr<<A<<" \n"[i==q];
//		}
	}
}
int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cerr<<(&ED-&ST)/1024.0/1024<<endl;
//	cin>>ID>>T;
	ID=read(),T=read();
	while(T--)solve(); 
	return 0;
}
/*
0 1
6 6
1 1 1 2 1 1
-6 -4 -2 0 2 4
1 -3 4
1 -3 5
1 -3 6
1 -3 1000
1 -3 1000
2 -3 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000
*/

/*

todo ST±Ì+∂˛∑÷ 
¡È√Œ 
*/
