#include<bits/stdc++.h>

using namespace std;

const int N=500000;

#define int ll
#define ll long long
#define pb push_back
#define pr pair<int,int>
#define mp make_pair

int c,T;

int n,q;
int a[N+5],qz[N+5];
int x[N+5];
int ans[N+5];

map<int,int>ys;
void solve(){
	ys.clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];qz[i]=qz[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		ys[x[i]]=i;
	}
	for(int i=1;i<=q;i++){
		int aa,bb,cc;
		cin>>aa>>bb>>cc;
		auto wz=upper_bound(x+1,x+1+n,bb);
		if(bb>x[n]){cout<<aa<<" ";continue;}
		if(cc<(*wz-bb)){cout<<aa<<" ";continue;}
		cc-=(*wz-bb);
		int l=ys[*wz],r=ys[*wz],fx=1,t=0;
		if(aa>=a[l]){
			aa+=a[l];
		}
		else{
			fx=0;t=1;r--;
		}
		while(t<=1){
			if(fx==1) {
				if(r==n) break;
				if(cc<x[r+1]-x[r]) break;
				if(aa>=a[r+1]){
					aa+=a[r+1];
					r++;
					cc-=(x[r+1]-x[r]);
					t=0;
				}
				else{
					if(cc<x[r+1]-x[l]) break;
					cc-=(x[r+1]-x[l]);
					fx=0;
					t++;
				}
			}
			else{
				if(l==1) break;
				if(cc<x[l]-x[l-1]) break;
				if(aa>=a[l-1]){
					aa+=a[l-1];
					l--;
					cc-=(x[l]-x[l-1]);
					t=0;
				}
				else{
					if(cc<x[r]-x[l-1]) break;
					cc-=(x[r]-x[l-1]);
					fx=1;
					t++;
				}
			}
		}
		cout<<aa<<' ';
	}
	cout<<endl;
} 

signed main(){
	//all in 3h Ð´ÁË¼ÙËã£¬¹þ¹þ¹þ¡£ 
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
	return 0;
}
// ¼ÙËã£¬ÈüºóÔÙµ÷¡£¡£

/*
#include<bits/stdc++.h>

using namespace std;

const int N=500000;

#define int ll
#define ll long long
#define pb push_back
#define pr pair<int,int>
#define mp make_pair

int c,T;

int n,q;
int a[N+5],qz[N+5];
vector<int>x;
int ans[N+5];

#define zqj tre[q].l
#define yqj tre[q].r
#define le q<<1
#define ri q<<1|1
struct SGT{
	int l,r,suml,sumr,tagl,tagr;
}tre[(N<<2)+5];
void build(int q,int l,int r){
    tre[q]={l,r,l,l,0,0};
    if(l==r) return ;
    int mid=l+r>>1;
    build(le,l,mid);build(ri,mid+1,r);
}
void pushdown(int q){
	if(tre[q].tagl!=0){
		tre[le].tagl=tre[ri].tagl=tre[le].suml=tre[ri].suml=tre[q].tagl;
		tre[q].tagl=0;
	}
	if(tre[q].tagr!=0){
		tre[le].tagr=tre[ri].tagr=tre[le].sumr=tre[ri].sumr=tre[q].tagr;
		tre[q].tagr=0;
	}
}
void changel(int q,int ml,int mr,int k){
	if(ml<=zqj&&mr>=yqj){
		tre[q].suml=tre[q].tagl=k;
		return ;
	}
	pushdown(q);
	int mid=zqj+yqj>>1;
	if(ml<=mid) changel(le,ml,mr,k);
	if(mr>mid) changel(ri,ml,mr,k);
}
void changer(int q,int ml,int mr,int k){
	if(ml<=zqj&&mr>=yqj){
		tre[q].sumr=tre[q].tagr=k;
		return ;
	}
	pushdown(q);
	int mid=zqj+yqj>>1;
	if(ml<=mid) changer(le,ml,mr,k);
	if(mr>mid) changer(ri,ml,mr,k);
}
int queryl(int q,int mb){
	if(mb==zqj&&mb==yqj) return tre[q].suml;
	pushdown(q);
	int mid=zqj+yqj>>1;
	if(mb<=mid) return queryl(le,mb);
	else return queryl(ri,mb);
}
int queryr(int q,int mb){
	if(mb==zqj&&mb==yqj) return tre[q].sumr;
	pushdown(q);
	int mid=zqj+yqj>>1;
	if(mb<=mid) return queryr(le,mb);
	else return queryr(ri,mb);
}

struct node{
	int b,y,r,bh,fx,lst,lm,rm;
	bool friend operator<(node q,node p){
		return q.b>p.b;
	}
};
priority_queue<node>m;

struct merg{
	int l,r,c;
	bool friend operator<(merg q,merg p){
		return q.c>p.c;
	}
};
priority_queue<merg>p;
bool vis[N+5];

int getl(int u){return queryl(1,u);}
int getr(int u){return queryr(1,u);}

void merge(int f){
	while(!p.empty()){
		merg nw=p.top();	
		if(vis[nw.l]==1){p.pop();continue;}
		vis[nw.l]=1;
		if(nw.c<=f){
			int al=getl(nw.l),ar=getr(nw.l);
			int bl=getl(nw.r),br=getr(nw.r);
			p.pop();
			changel(1,al,br,al);changer(1,al,br,br);
			if(al!=1)p.push({al-1,al,a[al]-(qz[getr(al-1)]-qz[getl(al-1)-1])});
			if(br!=n)p.push({br,br+1,a[br+1]-(qz[getr(br)]-qz[getl(br)-1])});
		}
		else break;
	}	
}

void solve(){
	cin>>n>>q;
	build(1,1,n);
	
	x.clear();
	qz[0]=0;
	while(!m.empty())m.pop();
	while(!p.empty())p.pop();
	
	for(int i=1;i<=n;i++){
		cin>>a[i];qz[i]=qz[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		int aa;cin>>aa;
		x.push_back(aa);
	}
	for(int i=1;i<=q;i++){
		ans[i]=0;
		int aa,bb,cc;
		cin>>aa>>bb>>cc;
		ans[i]=aa;
		m.push((node){aa,bb,cc,i,1,0,bb,bb}); 
	}
	for(int i=1;i<n;i++){p.push({i,i+1,a[i+1]-a[i]});}
	
	while(!m.empty()){
		node mq=m.top();m.pop();if(mq.lst==2) continue;
		merge(mq.b);
		
		//cout<<"  "<<mq.b<<" "<<mq.y<<' '<<mq.bh<<endl;
		
		if(mq.fx==1){
			auto wz=upper_bound(x.begin(),x.end(),mq.y);
			if(wz==x.end()){continue;}
			int u=(wz-x.begin())+1;
			if(mq.b>=a[u]){
				int mr=getr(u);
				if(mq.r<(x[mr]-mq.y)){
					auto wq=upper_bound(x.begin(),x.end(),mq.y+mq.r);
					int kq=(wq-x.begin());
					ans[mq.bh]+=qz[kq]-qz[u-1];
				}
				else if(mq.r<=((x[mr]-mq.lm)+(x[mr]-mq.y))){
					ans[mq.bh]+=qz[mr]-qz[u-1];
				}
				else{
					ans[mq.bh]+=qz[mr]-qz[u-1];
					m.push({ans[mq.bh],mq.lm,mq.r-((x[mr]-mq.lm)+(x[mr]-mq.y)+x[mr+1]-x[mr]),mq.bh,0,0,mq.lm,x[mr]});
				}
			}
			else if(mq.lst==0&&mq.r>(mq.y-mq.lm)) m.push({ans[mq.bh],mq.lm,mq.r-(mq.y-mq.lm),mq.bh,0,1,mq.lm,mq.rm});
		}
		else{
			auto wz=upper_bound(x.begin(),x.end(),mq.y);
			if(wz==x.begin()){continue;}
			int u=(wz-x.begin());
			if(mq.b>=a[u]){
				int ml=getl(u);
				if(mq.r<(mq.y-x[ml])){
					auto wq=upper_bound(x.begin(),x.end(),mq.y-mq.r);
					int kq=(wq-x.begin())+1;
					ans[mq.bh]+=qz[u]-qz[kq-1];
				}
				else if(mq.r<=((mq.rm-x[ml])+(mq.y-x[ml]))){
					ans[mq.bh]+=qz[u]-qz[ml-1];
				}
				else{
					ans[mq.bh]+=qz[u]-qz[ml-1];
					m.push({ans[mq.bh],mq.rm,mq.r-((mq.rm-x[ml])+(mq.y-x[ml])+x[ml]-x[ml-1]),mq.bh,1,0,x[ml],mq.rm});
				}
			}
			else if(mq.lst==0&&mq.r>(mq.rm-mq.y)) m.push({ans[mq.bh],mq.rm,mq.r-(mq.rm-mq.y),mq.bh,1,1,mq.lm,mq.rm});
		}	
	}
	
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
	cout<<endl;
}


signed main(){
    cin>>c>>T;
    while(T--) solve();
	return 0;
}
*/ 

