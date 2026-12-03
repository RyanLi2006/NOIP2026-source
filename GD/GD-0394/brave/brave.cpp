#include<bits/stdc++.h>
using namespace std;
void file(string x){
	freopen((x+".in").data(),"r",stdin);
	freopen((x+".out").data(),"w",stdout);
}
#define int long long
const int maxn=5e5+10;
int c,t,n,q,a[maxn],x[maxn],pa[maxn],sa[maxn],st[2][20][maxn],lg[maxn],b,y,r;
void clear(){
	fill(a+1,a+1+n,0ll);
	fill(x+1,x+1+n,0ll);
	fill(pa+1,pa+1+n,0ll);
	fill(sa+1,sa+1+n,0ll);
	for(int i:{0,1})
		for(int k=1;k<=n;++k)
			st[i][0][k]=0;
}
void bud(int(*st)[maxn]){
	for(int j=1;(1<<j)<=n;++j)
		for(int i=1;i+(1<<j)-1<=n;++i)
			st[j][i]=min(st[j-1][i],st[j-1][i+(1<<j-1)]);
}
int que(int(*st)[maxn],int l,int r){
	if(l>r)return INT_MAX;
	int k=lg[r-l+1];
	return min(st[k][l],st[k][r-(1<<k)+1]);
}
int seari(int le){
	int g=pa[le-1]-b;
	int ml=le,mr=n+1;
	while(mr-ml>1){
		int m=ml+mr>>1;
		if(que(st[0],le,m)>=g)ml=m;
		else mr=m;
	}
	return ml;
}
int getri(int le){
	if(le>n)return r=0,le;
	if(b<a[le])return le-1;
	int ri=seari(le);
	//cerr<<"ri:"<<ri<<"le:"<<le<<endl;
	if(x[ri]-x[le]>r){
		int v=upper_bound(x+1,x+1+n,r+x[le])-x-1;
		b+=pa[v]-pa[le-1];
		r=0;
		return v;
	}
	r-=x[ri]-x[le];
	b+=pa[ri]-pa[le-1];
	if(ri==n){
		r=0;
		return n;
	}
	r-=min(r,x[ri+1]-x[ri]);
	return ri;
}
int seale(int ri){
	int g=sa[ri+1]-b;
	//cerr<<"g:"<<g<<endl;
	//for(int i=1;i<=n;++i)cerr<<que(st[1],i,i)<<' ';
	//cerr<<endl;
	int ml=0,mr=ri;
	while(mr-ml>1){
		int m=ml+mr>>1;
		if(que(st[1],m,ri)>=g)mr=m;
		else ml=m;
	}
	return mr;
}
int getle(int ri){
	if(ri<1)return r=0,ri;
	if(b<a[ri])return ri+1;
	int le=seale(ri);
	//cerr<<"le:"<<le<<" r: "<<r<<" b:"<<b<<" ri:"<<ri<<endl;
	if(x[ri]-x[le]>r){
		int v=lower_bound(x+1,x+1+n,x[ri]-r)-x;
		b+=sa[v]-sa[ri+1];
	//cerr<<"b:"<<b<<"v:"<<v<<"ri"<<ri<<endl;
		r=0;
		return v;
	}
	r-=x[ri]-x[le];
	b+=sa[le]-sa[ri+1];
	//cerr<<"b:"<<b<<endl;
	if(le==1){
		r=0;
		return 1;
	}
	r-=min(r,x[le]-x[le-1]);
	//cerr<<"r:"<<r<<endl;
	return le;
}
signed main(){
	file("brave");
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	for(int i=2;i<maxn;++i)lg[i]=lg[i>>1]+1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		for(int i=1;i<=n;++i)pa[i]=pa[i-1]+a[i],st[0][0][i]=pa[i-1]-a[i]; 
		for(int i=n;i>=1;--i)sa[i]=sa[i+1]+a[i],st[1][0][i]=sa[i+1]-a[i];
		bud(st[0]),bud(st[1]);
		for(int _=1;_<=q;++_){
			cin>>b>>y>>r;
			int p=1,ri=lower_bound(x+1,x+1+n,y)-x,le=ri-1;
			while(1){
				//cerr<<p<<' '<<le<<' '<<ri<<":::"<<endl;
				if(p&1){
					r-=x[ri]-y;
					//cerr<<"r:"<<r<<endl;
					if(r<0)break;
					int tmp=ri-1;
					ri=getri(ri);
					//cerr<<"r:"<<r<<" B:"<<b<<endl;
					if((tmp==ri&&p>1)||r<=0)break;
					++ri;
					r-=x[ri]-y;
					//cerr<<"r:"<<r<<' '<<b<<endl;
					if(r<=0)break;
				}
				else{
					r-=y-x[le];
					//cerr<<"r:"<<r<<endl;
					if(r<0)break;
					int tmp=le+1;
					le=getle(le);
					//cerr<<"r:"<<r<<' '<<b<<endl;
					if(tmp==le||r<=0)break;
					--le;
					r-=y-x[le];
					//cerr<<"r:"<<r<<endl;
					if(r<=0)break;
				}
				//cerr<<"b:"<<b<<endl<<endl;
				++p;
			}
			//cerr<<"------------"<<endl;
			cout<<b;
			if(_!=q)cout<<' ';
		}
		cout<<'\n';
		//cerr<<"================="<<endl;
		clear();
	}
	return 0;
}
