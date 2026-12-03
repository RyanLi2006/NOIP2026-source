#include<bits/stdc++.h>
using namespace std;

//mt19937_64 rng(random_device{}());
using i64 = long long;
#define all(x) begin(x), end(x)
#ifdef LOC
void dbg(){cerr<<endl;}
template<typename A,typename...B>void dbg(A a,B...b){cerr<<a<<" ",dbg(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ", dbg(x)
#else
#define debug(...) (void)1
#endif

void sv(){
	int n,q; cin>>n>>q;
	vector<int>a(n+1),x(n+1),s(n+1);
	for(int i=1;i<=n;i++) cin>>a[i]; 
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
	
	vector<tuple<int,int,int,int>>ff;
	vector<int>l;
	x[0]=-1000000001;
	for(int i=1;i<=q;i++){
		auto na=a;
		i64 b,y,r; cin>>b>>y>>r;
		int f=1;
		while(r>=0){
			if(f){
				int id=lower_bound(begin(x),end(x),y)-x.begin();
//				debug(b,y,r,f,id,a[id],x[id]);
				if(id>n) break;
				r-=x[id]-y;
				y=x[id];
				if(r<0) break;
				if(b<a[id]) f=0;
				else b+=a[id],a[id]=0;
				r--;
				f?y++:y--;
			}
			else{
				int id=lower_bound(begin(x),end(x),y+1)-x.begin();
				id--;
//				debug(id,a[id],x[id],y); 
				if(!id) break;
				
				r-=y-x[id],y=x[id];
				if(r<0) break;
				if(b<a[id]) f=1;
				else b+=a[id],a[id]=0;
				r--;
				f?y++:y--;
			}
		}
//		cout<<"#";
		cout<<b<<" \n"[i==q];
		a=na;
	}
//	cout<<'\n';
}
/*
0 1
6 1
1 2 8 3 30 1 
-999999999 -999999998 -1 0 999999998 999999999 
1000000000 -1000000000 1000
*/
void solve(){
	int n,q; cin>>n>>q;
	vector<int>a(n+1),x(n+1),s(n+1);
	for(int i=1;i<=n;i++) cin>>a[i]; 
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
	
	vector<vector<tuple<int,int,int>>> qq(n+1);
	vector<tuple<int,int,int,int>>ff;
	vector<int>l;
	for(int i=1;i<=q;i++){
		int b,y,r; cin>>b>>y>>r;
		ff.emplace_back(i,b,r,y);
		l.push_back(y);
	}
	vector<int>res(q+1);
	l.push_back(-1000000001);
	sort(all(l)),l.erase(unique(all(l)),end(l));
	
	for(auto [i,b,r,y]:ff) qq[lower_bound(begin(l)+1,end(l),y)-l.begin()-1].emplace_back(i,b,r);
	x[0]=-1000000001;
	sort(all(x));
	for(int o=1;o<l.size();o++){
		vector<pair<int,int>>tL,tR;
		int y=l[o];
		int id=upper_bound(all(x),y)-x.begin();
		int cur=0;
		for(int i=id-1;i;i--){
			if(cur<=a[i]) tL.emplace_back(a[i]-1,i),cur=a[i];
			else cur+=a[i];
		}
		id=lower_bound(all(x),y)-x.begin();
		for(int i=id;i<=n;i++){
			if(cur<=a[i]) tR.emplace_back(a[i]-1,i),cur=a[i];
			else cur+=a[i];
		}
		for(auto [x,y]:tR) debug(x,y); 
		for(auto [i,b,r]:qq[y]){
			auto pp=((upper_bound(all(tR),(pair<int,int>){b,0})));
			auto w=upper_bound(all(x),b+r)-x.begin();
//			debug(i,b,r);
			
			if(pp==tR.end()){
				//time 
//				debug(w,id,n);
//				b+=s[w-1]-s[id];
//				res[i]=b;
				continue;
//				exit(0);
			}
			continue;
//			debug(i,b,r,w,(*pp).first);
//			auto d=*pp;
////			b+=s[min(w-1,d.second-1)]-s[id-1];
//			r-=2*(x[d.second]-y);
//			if(r<=0){
//				res[i]=b;
//				continue;
//			}
//			w=upper_bound(all(x),b-r-1)-x.begin();
//			pp=((upper_bound(all(tL),(pair<int,int>){b,0})));
//			if(pp==tL.end()){
//				//time£¿ 
//				b+=s[id-1]-s[w-1];
//				res[i]=b;
//				continue;
//			}
//			d=*pp;
////			b+=s[id-1]-s[max(w,d.second+1)-1];
//			res[i]=b;
		}
	}
	for(int i=1;i<=q;i++) cout<<res[i]<<" ";cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t; cin>>c>>t;
//    t=38534;
    while(t--){
//    	if(t==0){
//    		int xf;cerr<<"#";
//    		int n,q; cin>>n>>q; cerr<<n<<' '<<q<<endl;
//			vector<int>a(n+1),x(n+1),s(n+1);
//			for(int i=1;i<=n;i++) cin>>a[i],cerr<<a[i]<<" ";cerr<<endl;
//			for(int i=1;i<=n;i++) cin>>x[i],cerr<<x[i]<<" ";cerr<<endl;
//			for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
//			
//			vector<vector<tuple<int,int,int>>> qq(n+1);
//			vector<tuple<int,int,int,int>>ff;
//			vector<int>l;
//			for(int i=1;i<=q;i++){
//				int b,y,r; cin>>b>>y>>r;cerr<<b<<' '<<y<<' '<<r<<endl;
//			}
//		}
//    	if(c<=3) 
		sv(); 
//    	else solve();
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

*/
