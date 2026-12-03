#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define re return
#define sz(a) ((int)a.size())
#define F first
#define S second
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define il inline
#define db double
#define ld long db
#define int long long
using namespace std;
template<typename T>void Mx(T&x,T y){if(x<y)x=y;}
template<typename T>void Mi(T&x,T y){if(x>y)x=y;}
void FIO(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
int _cid;
const int N=500005,L=21;
int n,q,p[N],a[N],prf[N],tr[N][L],tl[N][L];
il int getl(int x,int p){
	x-=prf[p];
	for(int i=L-1;~i;i--)if(p+(1<<i)<=n&&tl[p][i]<=x)
		p+=1<<i;
	re p;
}
il int getr(int x,int p){
	x-=prf[n]-prf[p+1];
	for(int i=L-1;~i;i--)if(p>=(1<<i)-1&&tr[p][i]<=x)
		p-=1<<i;
	re p;
}
int qry(){
	int x,cp,ti;
	cin>>x>>cp>>ti;
	int dr=-1,wl=lower_bound(p,p+n,cp)-p-1,wr=wl+1;
	if(wr==n)re x;
	ti-=p[wr]-cp;
	if(ti<0)re x;
	int nt=0;
	cp=wr;
	while(1){
		dr=-dr;
		if(dr==1){
			ti-=p[wr]-p[cp];
			if(ti<0)re x;
			int nx=getl(x,wr);
			if(nx==wr){
				cp=wr;
				nt++;
				if(nt==2)re x;
				continue;
			}
			if(ti<p[nx-1]-p[wr]){
				nx=upper_bound(p,p+n,ti+p[wr])-p;
				x+=prf[nx]-prf[wr];
				re x;
			}
			x+=prf[nx]-prf[wr];
			if(nx==n)re x;
			if(ti<p[nx]-p[wr])re x;
			ti-=p[nx]-p[wr];
			cp=wr=nx;
		}
		else{
			if(wl==-1)re x;
			ti-=p[cp]-p[wl];
			if(ti<0)re x;
			int nx=getr(x,wl);
			if(nx==wl){
				cp=wl;
				nt++;
				if(nt==2)re x;
				continue;
			}
			if(ti<p[wl]-p[nx+1]){
				nx=lower_bound(p,p+n,p[wl]-ti)-p-1;
				x+=prf[wl+1]-prf[nx+1];
				re x;
			}
			x+=prf[wl+1]-prf[nx+1];
			if(nx==-1)re x;
			if(ti<p[wl]-p[nx])re x;
			ti-=p[wl]-p[nx];
			cp=wl=nx;
		}
	}
	re -1;
}
void run(){
	cin>>n>>q;
	rep(i,n)cin>>a[i];
	rep(i,n)cin>>p[i];
	{
		prf[0]=0;
		rep(i,n){
			tl[i][0]=a[i]-prf[i];
			prf[i+1]=prf[i]+a[i];
		}
		rep(i,n){
			tr[i][0]=a[i]-(prf[n]-prf[i+1]);
		}
	}
	{
		rep(i,L-1){
			rep(j,n-(2<<i)+1){
				tl[j][i+1]=max(tl[j][i],tl[j+(1<<i)][i]);
				tr[j+(2<<i)-1][i+1]=max(tr[j+(1<<i)-1][i],tr[j+(2<<i)-1][i]);
			}
		}
	}
	rep(i,q){
		if(i)cout<<" ";
		cout<<qry();
	}
	cout<<"\n";
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	FIO("brave");
	int T=1;
	cin>>_cid;
	cin>>T;
	while(T--)run();
	re 0;
}