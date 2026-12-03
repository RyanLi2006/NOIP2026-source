#include<bits/stdc++.h>
#define int long long
using namespace std;/*
struct quest{int b,y,r;};
vector<quest> qs;
struct node{int p,n,f; bool operator >= (node b) {return f>=b.f;} bool operator > (node b) {return f>b.f;} bool operator < (node b) {return f<b.f;} bool operator <= (node b) {return f<=b.f;}};
vector<node> pre,nxt;
bool cmp(quest a,quest b){return a.y<b.y;}
int gcd(int a,int b){return (b==0?a:gcd(b,a%b));}
void mian(){
	cin>>n>>q;
	a.clear(),x.clear(),qs.clear();
	a.resize(n,0),as.resize(n+1,0),x.resize(n,0),qs.resize(q,{0,0,0});
	for(auto &p:a) cin>>p;
	//for(int i=1;i<=a.size();i++) as[i]=as[i-1]+a[i-1];!as下标
	for(auto &p:x) cin>>p;
	for(auto &p:qs) cin>>p.b>>p.y>>p.r;
	sort(qs.begin(),qs.end(),cmp);
	int pospre=upper_bound(x.begin(),x.end(),qs[0].y)-1-x.begin();
	for(int i=0;i<=pospre;i++){
		node pack;pack.f=a[i]-(as[pospre+1]-as[i+1]);
		auto tmp=lower_bound(pre.begin(),pre.end(),pack,greater<node> ())-pre.begin();
		if(tmp==0) tmp=pre.size()+1;
		pre.push_back({i,tmp-1,a[i]-(as[pospre+1]-as[i+1])});
		cout<<pre.back().p<<' '<<pre.back().n<<' '<<pre.back().f<<endl;
	}
	for(int i=a.size()-1;i>pospre;i--){
		auto tmp=lower_bound(nxt.begin(),pre.end(),a[i]-(as[pospre+1]-as[i+1]),greater<node> ())-pre.begin();
		if(tmp==0) tmp=pre.size()+1;
		pre.push_back({i,tmp-1,a[i]-(as[pospre+1]-as[i+1])});
	}
		
}*/
int c,t,n,q;
vector<int> a,x;
void mian1_9(){
	cin>>n>>q;
	a.clear(),x.clear();
	a.resize(n+5,0),x.resize(n+5,0);
	for(auto &p:a) cin>>p;
	for(auto &p:x) cin>>p;
	for(int i=1;i<=q;i++){
		int b,y,r,lf,rf;
		cin>>b>>y>>r;
		rf=lf=lower_bound(x.begin(),x.end(),y)-x.begin(); lf--;
		//cout<<lf<<' '<<rf<<'!';
		if(y>x.back()) {cout<<b<<' ';continue;}
		if(x[rf]-y>r) {cout<<b<<' ';continue;}
		r-=x[rf]-y;
		while(a[rf]<=b){
			b+=a[rf];
			if(rf==n-1)break;
			r-=x[rf+1]-x[rf],rf++;
			//cout<<r<<' ';
			if(r<0) break;
		}//cout<<"!!";
		if(rf>=n-1) {cout<<b<<' ';continue;}
		//cout<<lf<<' '<<rf<<'!';
		if(lf<0) {cout<<b<<' ';continue;}
		if(x[rf]-x[lf]>r) {cout<<b<<' ';continue;}
		r-=x[rf]-x[lf];
		while(a[lf]<=b){
			b+=a[lf];
			if(lf==0) break;
			r-=x[lf]-x[lf-1],lf--;
			if(r<0) break;
		}
		if(lf<=0) {cout<<b<<' ';continue;}
		//cout<<lf<<' '<<rf<<'!';
		while(r>0){
			int ff=1;
			r-=x[rf]-x[lf];
			if(r<0) break;
			while(a[rf]<=b){
				b+=a[rf];
				if(rf==n-1)break;
				r-=x[rf+1]-x[rf],rf++;
				ff=0;
				if(r<0) break;
			}
			if(rf>=n-1) break;
			r-=x[rf]-x[lf];
			if(r<0) break;
			while(a[lf]<=b){
				b+=a[lf];
				if(lf==0) break;
				r-=x[lf]-x[lf-1],lf--;
				ff=0;
				if(r<0) break;
			}
			if(lf<=0) break;
			if(ff==1) break;
		}
		cout<<b<<' ';
	}cout<<'\n';
}
	
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){mian1_9();}
	return 0;
}
/*
 * 1 2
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
