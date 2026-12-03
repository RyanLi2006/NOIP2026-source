#include<bits/stdc++.h>
#define umap unordered_map
#define mset multiset
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define yes cout<<"Yes\n"
#define no cout<<"No\n"
#define all(x) (x).begin(),(x).end()
#define tmin(a,b) (a)=min((a),(b))
#define tmax(a,b) (a)=max((a),(b))
#define cout(x) cout<<fixed<<setprecision(x)

using namespace std;
typedef long long LL;typedef pair<LL,int> PII;
typedef vector<int> vi;typedef vector<PII> vp;
typedef array<int,3> a3;typedef vector<a3> va3;

const int N=5e5+5;
int n,q,a[N],x[N];
LL sum[N];
PII tr1[N<<2],tr2[N<<2];

#define lc (rt<<1)
#define rc (rt<<1|1)
void pushup1(int rt){
	tr1[rt]=max(tr1[lc],tr1[rc]);
}
void build1(int rt,int l,int r){
	if(l==r){
		tr1[rt]={a[l]-sum[l-1],l};
		return;
	}
	int mid=l+r>>1;
	build1(lc,l,mid),build1(rc,mid+1,r);
	pushup1(rt);
}
int findr(int rt,int l,int r,int L,int R,LL tim,LL val){
	if(L>R||tim<0) return -1;
	int mid=l+r>>1;
	if(L<=l&&r<=R){
//		cout<<l<<" "<<r<<":";
		if(l==r){
//			cout<<l<<" "<<val<<" "<<tr1[rt].fi<<"!\n";
			if(tr1[rt].fi>val) return -1;
			return l;
		}
		if(tr1[rt].fi<=val&&x[r]-x[l]<=tim){
//			cout<<"all"<<tr1[rt].fi<<" "<<val<<"\n";
			return r;
		}
		if(tr1[lc].fi<=val&&x[mid]-x[l]<=tim){
//			cout<<"go r\n";
			int resr=findr(rc,mid+1,r,L,R,tim-(x[mid+1]-x[l]),val);
			if(~resr) return resr;
			return mid;
		}else{
//			cout<<"go l\n";
			return findr(lc,l,mid,L,R,tim,val);
		}
	}
	if(R<=mid){
		return findr(lc,l,mid,L,R,tim,val);
	}else if(L>mid){
		return findr(rc,mid+1,r,L,R,tim,val);
	}else{
		int resl=findr(lc,l,mid,L,R,tim,val);
		if(!~resl) return -1;
//		cout<<l<<" "<<r<<":"<<resl<<" "<<mid<<"!\n";
		if(resl==mid){
			int resr=findr(rc,mid+1,r,L,R,tim-(x[mid+1]-x[L]),val);
//			cout<<resr<<"%\n";
			if(~resr){
				return resr;
			}
			return mid;
		}
		return resl;
	}
}
void pushup2(int rt){
	tr2[rt]=max(tr2[lc],tr2[rc]);
}
void build2(int rt,int l,int r){
	if(l==r){
		tr2[rt]={a[l]+sum[l],l};
		return;
	}
	int mid=l+r>>1;
	build2(lc,l,mid),build2(rc,mid+1,r);
	pushup2(rt);
}
int findl(int rt,int l,int r,int L,int R,LL tim,LL val){
	if(L>R||tim<0) return -1;
	int mid=l+r>>1;
	if(L<=l&&r<=R){
//		cout<<l<<" "<<r<<":";
		if(l==r){
//			cout<<l<<" "<<val<<" "<<tr1[rt].fi<<" "<<tim<<"!\n";
			if(tr2[rt].fi>val) return -1;
			return l;
		}
		if(tr2[rt].fi<=val&&x[r]-x[l]<=tim){
//			cout<<"all\n";
			return l;
		}
		if(tr2[rc].fi<=val&&x[r]-x[mid+1]<=tim){
//			cout<<"go l\n";
			int resl=findl(lc,l,mid,L,R,tim-(x[r]-x[mid]),val);
			if(~resl) return resl;
			return mid+1;
		}else{
//			cout<<"go r\n";
			return findl(rc,mid+1,r,L,R,tim,val);
		}
	}
	if(R<=mid){
		return findl(lc,l,mid,L,R,tim,val);
	}else if(L>mid){
		return findl(rc,mid+1,r,L,R,tim,val);
	}else{
		int resr=findl(rc,mid+1,r,L,R,tim,val);
		if(!~resr) return -1;
		if(resr==mid+1){
			int resl=findl(lc,l,mid,L,R,tim-(x[R]-x[mid]),val);
			if(~resl){
				return resl;
			}
			return mid+1;
		}
		return resr;
	}
}

void clear(){
}
void solve(int num){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
//	if(num==10750){
//		cerr<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++){
//			cerr<<a[i]<<" ";
//		}cerr<<"\n";
//		for(int i=1;i<=n;i++){
//			cerr<<x[i]<<" ";
//		}cerr<<"\n";
//	}
	build1(1,1,n),build2(1,1,n);
	for(int y,tt;q--;){
		LL b,tim;cin>>b>>y>>tim;
//		if(num==10750){
//			cerr<<b<<" "<<y<<" "<<tim<<"\n";
//		}
		int r=lower_bound(x+1,x+1+n,y)-x,l=r-1,posr,posl;
		tim-=x[r]-y,tt=0;
//		cout<<l<<" "<<r<<"!?!?!?!\n";
		do{
			posr=findr(1,1,n,r,n,tim,b-sum[r-1]);
			if(~posr){
				b+=sum[posr]-sum[r-1];
				tim-=x[posr+1]-x[r];
				r=posr+1;
				tim-=x[r]-x[l];
			}else{
				tim-=x[r]-x[l];
			}
//			cout<<b<<" R!\n";
//			cout<<tim<<" "<<posr<<" "<<l<<" "<<(x[posr]-x[l])<<" RR\n";
			if(r>n||tim<0) break;
			posl=findl(1,1,n,1,l,tim,b+sum[l]);
			if(~posl){
				b+=sum[l]-sum[posl-1];
				tim-=x[l]-x[posl-1];
				l=posl-1;
				tim-=x[r]-x[l];
//				cout<<b<<" "<<tim<<" "<<posl<<" "<<l<<","<<r<<"LL!\n";
			}else{
				break;
			}
			if(!l) break;
//			cout<<b<<" "<<tim<<" L!\n";
			tt++;
		}while(tim>=0&&r<=n&&a[r]<=b);
		cout<<b<<" \n"[!q];
	}
//	cout<<"\n";
}
signed main(){
//	system("fc brave8.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t=1,i=1;cin>>c>>t;
	while(t--) clear(),solve(i++);
	return 0;
}
/*
9:11 ~ 11:50 88pts



0 1
6 1
1000000000 1000000000 1000000000 1 3 1
-1000000000 -999999998 -999999988 -999999981 -999999978 -999999969
1 -999999982 1000
*/

