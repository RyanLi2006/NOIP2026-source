#include<iostream>
#include<algorithm>
#include<vector>
#define IOS ios::sync_with_stdio(false);cin.tie(nullptr);
#define fin(s) freopen(s,"r",stdin)
#define fout(s) freopen(s,"w",stdout)
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define ckmin(a,b) (a=min(a,b))
#define ckmax(a,b) (a=max(a,b))
#define ckadd(a,b) ((a+=(b))=MOD)
#define cksub(a,b) ((a+=MOD-(b))%=MOD)
#define cktim(a,b) ((a*=(b))%=MOD)
#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int,int>
#define fi first
#define se second
#define mak make_pair
#define il inline
#define pb push_back

using namespace std;

const int N=5e5+5;
int cid,T,n,q;
ll a[N],x[N],prfa[N],mxa;
struct Query{
	ll b,y,r;
}qr[N];

ll deal(ll atk,ll pos,ll tim){
	if(pos>x[n])return atk;
	int dir=1;
	int r=upper_bound(x+1,x+n+1,pos)-x,l=r-1;
	int cntl=0;ll cur=pos;
	while(true){
		if(dir==1){
			if(x[r]-cur>tim)return atk;tim-=(x[r]-cur),cur=x[r];
			if(r==n+1)return atk;
			if(atk>=mxa){
				ll fpos=cur+tim;
				if(fpos>=x[n])return atk+prfa[n]-prfa[r-1];
				int npos=upper_bound(x+1,x+n+1,fpos)-x-1;
				return atk+prfa[npos]-prfa[r-1];
			}
			if(atk<a[r]){
				if(cntl)return atk;
				dir*=-1,cntl++;
			}else{
				cntl=0,atk+=a[r++];
			}
		}else{
			if(cur-x[l]>tim)return atk;tim-=(cur-x[l]),cur=x[l];
			if(l==0)return atk;
			if(atk>=mxa){
				ll fpos=cur-tim;
				if(fpos<=x[1])return atk+prfa[l];
				int npos=lower_bound(x+1,x+n+1,fpos)-x;
				return atk+prfa[l]-prfa[npos-1];
			}
			if(atk<a[l]){
				if(cntl)return atk;
				dir*=-1,cntl++;
			}else{
				cntl=0,atk+=a[l--];
			}
		}
	}
	return cntl;
}

void solve1(){
	rep(i,1,n)prfa[i]=prfa[i-1]+a[i];
	rep(qi,1,q)cout<<deal(qr[qi].b,qr[qi].y,qr[qi].r)<<' ';
	cout<<'\n';
}

//vector<int>ps[35];
//ll deal2(ll atk,ll pos,ll tim){
//	if(pos>x[n])return atk;
//	int dir=1;
//	int r=upper_bound(x+1,x+n+1,pos)-x,l=r-1;
//	int cntl=0;ll cur=pos;
//	while(true){
//		if(dir==1){
//			int to=n+1;
////			cerr<<"###\n";
////			cerr<<atk<<'\n';
//			rep(i,atk+1,30)if(!ps[i].empty()){
//				if(ps[i].back()<r)continue;
//				ckmin(to,*lower_bound(ps[i].begin(),ps[i].end(),r));
//			}
////			cerr<<"$$$\n";
//			//to 为第一个打不掉的位置 
//			if(to==n+1||x[to]-cur>=tim){
//				ll fpos=cur+tim;
//				if(fpos>=x[n])return atk+prfa[n]-prfa[r-1];
//				int npos=upper_bound(x+1,x+n+1,fpos)-x-1;
//				return atk+prfa[npos]-prfa[r-1];
//			}
////			ll oa=atk;
//			atk+=prfa[to-1]-prfa[r-1],tim-=x[to]-cur,cur=x[to],dir*=-1,r=to;
////			if(atk<0)cerr<<"###"<<atk<<' '<<oa<<' '<<r<<' '<<to<<'\n';
//			if(to==r){
//				if(cntl)return atk;else cntl=1;
//			}
//		}else{
//			int to=0;
//			rep(i,atk+1,30)if(!ps[i].empty()){
//				if(l<ps[i][0])continue;
//				ckmax(to,*(--upper_bound(ps[i].begin(),ps[i].end(),l)));
//			}
//			if(to==0||cur-x[to]>=tim){
//				ll fpos=cur-tim;
//				if(fpos<=x[1])return atk+prfa[l];
//				int npos=lower_bound(x+1,x+n+1,npos)-x;
//				return atk+prfa[l]-prfa[npos-1];
//			}
////			ll oa=atk;
////			if(atk+prfa[l]-prfa[to]<0)cerr<<atk<<' '<<prfa[l]-prfa[to]<<' '<<l<<' '<<to<<"@@@\n";
//			atk+=prfa[l]-prfa[to],tim-=cur-x[to],cur=x[to],dir*=-1,l=to;
//			if(to==l){
//				if(cntl)return atk;else cntl=1;
//			}
////			if(atk<0)cerr<<"$$$"<<oa<<' '<<atk<<' '<<prfa[l]-prfa[to]<<'\n';
//		}
//	}
//}
//void solveB(){
//	rep(i,1,30)ps[i].clear();
//	rep(i,1,n)ps[a[i]].pb(i),prfa[i]=prfa[i-1]+a[i];
//	rep(qi,1,q)cout<<deal(qr[qi].b,qr[qi].y,qr[qi].r)<<' ';
//	cout<<'\n';
//}

//int sumq;

ll vl[N];
void solveC(){
	rep(i,1,n)prfa[i]=prfa[i-1]+a[i];
	rep(i,1,n)vl[i]=a[i]-prfa[i-1];
	rep(i,1,n)ckmax(vl[i],vl[i-1]);
	rep(qi,1,q){
		ll atk=qr[qi].b,pos=qr[qi].y,tim=qr[qi].r;
		int pos1=n;
		if(atk<vl[n])pos1=upper_bound(vl+1,vl+n+1,atk)-vl-1;
		int pos2=n;
		if(tim<x[n]-pos)pos2=upper_bound(x+1,x+n+1,pos+tim)-x-1;
		cout<<atk+prfa[min(pos1,pos2)]<<' ';
	}cout<<'\n';
}

void Main(){
	cin>>n>>q;mxa=0;
	rep(i,1,n){
		cin>>a[i];ckmax(mxa,a[i]); 
	}
	rep(i,1,n)cin>>x[i];
	rep(i,1,q){
		cin>>qr[i].b>>qr[i].y>>qr[i].r;
	}
//	solveC();
//	sumq+=q;
//	return;
	if(cid>=15&&cid<=17)solveC();
	else solve1();
}

int main(){
	IOS;
//	fin("brave7.in");
//	fout("my.out");
	fin("brave.in");
	fout("brave.out");
	cin>>cid>>T;while(T--)Main();
//	cerr<<sumq;
	return 0;
}