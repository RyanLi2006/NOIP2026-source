#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(n) for(int i=1;i<=(n);i++)
#define V vector
#define pb push_back
constexpr int _=1000005,mod=998244353;
constexpr bool debug=0;
#define sc if(debug)clog
const string FL="brave";
int n,q;
int a[_],s[_],sm[_];
//    s:a         
int dis(int x,int y){
	//dist ith mob & yth mob
	return sm[y]-sm[x];
}
V<int>d[_];//from i ->>> go j times where baozha
bitset<_>o,o2;
int A(int x){return x>=0?x:-x;}
void SLV(){
	cin>>n>>q;
	FOR(n)cin>>a[i];
	FOR(n)s[i]=s[i-1]+a[i];
	FOR(n)cin>>sm[i];


	//query
	while(q--){
		int b,y,r,cnt=0;
		cin>>b>>y>>r;
		int op=1;
		FOR(n)o[i]=1,o2[i]=1;
		int ans=0;
		int i=lower_bound(sm+1,sm+n+1,y)-sm;
		// sc<<i<<endl;
		if(i>n||r<(sm[i]-y)){
			cout<<b<<' ';
			continue;
		}
		r-=(sm[i]-y);
		int pri=-1,prri=-1;
		while(1){
			if(b>=a[i])o[i]=0,o2[n-i]=0,b+=a[i];
			else op^=1,cnt++;
			prri=pri,pri=i;
			if(op==1)i=o._Find_next(i);
			else if(op==0)i=n-o2._Find_next(n-i);
			if(i==_||i==n-_)break;
			r-=A(sm[i]-sm[pri]);
			if(r<0)break;
			if(prri==i){sc<<"noroad\n";break;}
		}
		sc<<cnt<<endl;
		cout<<b<<' ';
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen((FL+".in").c_str(),"r",stdin);
	freopen((FL+".out").c_str(),"w",stdout);
	// if(debug)freopen((FL+".err").c_str(),"w",stderr);//remember to delete
	int ccc,ttt;cin>>ccc>>ttt;while(ttt--)SLV();
}
/*

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(n) for(int i=1;i<=(n);i++)
#define V vector
#define pb push_back
constexpr int _=1000005,mod=998244353;
constexpr bool debug=0;
#define sc if(debug)cerr
const string FL="brave";
int n,q;
int a[_],s[_],sm[_];
//    s:a         
int dis(int x,int y){
	//dist ith mob & yth mob
	return sm[y]-sm[x]; 
}
V<int>d[_],rd[_];//from i ->>> go j times where baozha

int A(int x){return x>=0?x:-x;}
void SLV(){
	cin>>n>>q;
	FOR(n)cin>>a[i];
	FOR(n)s[i]=s[i-1]+a[i];
	FOR(n)cin>>sm[i];
	FOR(n)d[i].clear(),rd[i].clear();
	//brute force:
	FOR(n){
		for(int j=i;j<=n;j++){
			if(s[j-1]-s[i-1]<a[j])d[i].pb(j);
		}
	}
	FOR(n){
		for(int j=i;j>=1;j--){
			if(s[i]-s[j]<a[j])rd[i].pb(j);
		}
	}
	// int mx=0;
	// FOR(n){
	// 	mx=max(mx,(int)(d[i].size()));
	// 	mx=max(mx,(int)(rd[i].size()));
	// 	sc<<d[i].size()<<' '<<rd[i].size()<<endl;
	// }
	// sc<<"mxxxxxxxxxxxxxxxxxxxxxxxxxxxxx="<<mx<<endl;

	//query
	while(q--){
		sc<<"que "<<q<<endl;
		int b,y,r;
		cin>>b>>y>>r;
		// continue;
		int i=lower_bound(sm+1,sm+n+1,y)-sm;
		// sc<<i<<endl;
		if(i>n||r<(sm[i]-y)){
			cout<<b<<' ';
			continue;
		}
		r-=(sm[i]-y);
		//b
		int pri=-1,prri=-1;
		int L=i,R=i-1,o=1;
		#define SL (b+sm[R]-sm[L-1])
		sc<<"pos="<<i<<" time="<<r<<endl;
		while(1){
			sc<<"LR "<<L<<' '<<R<<" r="<<r<<endl;
			bool fg=0;
			if(o==1){
				sc<<"goright\n";
				// R=n;
				bool flaag=0;
				for(auto v:d[i]){
					if(v<R)continue;
					sc<<"now "<<v<<' '<<b-s[L-1]+s[v-1]<<' '<<a[v]<<endl;
					if(b-s[L-1]+s[v-1]>=a[v])continue;
					sc<<"fail\n";
					o=0;
					prri=pri,pri=i;
					i=v-1;
					flaag=1;
					R=v-1;

			sc<<prri<<' '<<pri<<' '<<i<<endl;
			break;

				}
				if(!flaag)R=n;
				sc<<"done\n";
				if(i==0){
					cout<<b<<' ';
					fg=1;break;
				}
				if(o==1){
					if(sm[n]-sm[i]>r){
						sc<<i<<' '<<r<<' '<<sm[i]+r<<endl;
						R=min(R,(int)(upper_bound(sm+1,sm+n+1,sm[i]+r)-sm-1));
						sc<<L<<' '<<R<<endl;
						sc<<"Qit no time\n";
						cout<<b+s[R]-s[L-1]<<' ';
						fg=1;break;
					}
					sc<<"quit_ofb_n\n";
					cout<<b-s[L-1]+s[n]<<' ';
					fg=1;
					break;
				}
				int cost=A(sm[i]-sm[pri]);
				sc<<"cost="<<cost<<endl;
				if(r>=cost)r-=cost;
				else{
					sc<<pri<<' '<<r<<' '<<R<<' '<<(int)(upper_bound(sm+1,sm+n+1,sm[pri]+r)-sm-1)<<endl;
					R=min(R,(int)(upper_bound(sm+1,sm+n+1,sm[pri]+r)-sm-1));
					sc<<L<<' '<<R<<endl;
					sc<<"quit no time\n";
					cout<<b+s[R]-s[L-1]<<' ';
					fg=1;break;
				}
				if(prri==i){
					sc<<"quit_cycle\n";
					sc<<L<<' '<<R<<endl;
					cout<<b+max(0ll,s[R]-s[L-1])<<' ';
					fg=1;
					break;
				}
				sc<<"gorightdone\n";
			}else{
				sc<<"goleft\n";
				sc<<R<<endl;
				// L=0;
				bool flaag=0;
				for(auto v:rd[i]){
					if(v>L)continue;
					if(b+s[R]-s[v]>=a[v])continue;
					prri=pri,pri=i;
					sc<<"o=1<-  "<<v<<' '<<i<<endl;
					i=v+1;
					o=1;
					flaag=1;
					L=v+1;
					sc<<L<<' '<<R<<endl;
			break;
				}
				if(!flaag)L=0;
				sc<<"done "<<prri<<' '<<pri<<' '<<i<<endl;

				if(i==n+1){
					cout<<b<<' ';
					fg=1;break;
				}
				if(o==0){
					sc<<i<<endl;
					sc<<r<<' '<<sm[i]-sm[1]<<endl;
					if(sm[i]-sm[1]<r){
						L=max(L,(int)(lower_bound(sm+1,sm+n+1,sm[i]-r)-sm+1));
						sc<<L<<' '<<R<<endl;
						sc<<"Quit no time\n";
						cout<<b+s[R]-s[L-1]<<' ';
						fg=1;break;
					}
					sc<<"quit_ofb_1\n";
					cout<<b+s[R]<<' ';
					fg=1;
					break;
				}
				int cost=A(sm[i]-sm[pri]);
				if(r>=cost)r-=cost;
				else{
					sc<<L<<' '<<R<<endl;
					L=max(L,(int)(lower_bound(sm+1,sm+n+1,sm[pri]-r)-sm));
					sc<<L<<' '<<R<<endl;
					// R=max(R,upper_bound(sm+1,sm+n+1,sm[pri]+r)-a-1);
					sc<<"quit no time\n";
					cout<<b+s[R]-s[L-1]<<' ';
					fg=1;break;
				}
				if(prri==i){
					sc<<"quit_cycle2\n";
					cout<<b+max(0ll,s[R]-s[L-1])<<' ';
					fg=1;
					break;
				}
			}
			if(fg)break;
		}
	}
		cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen((FL+".in").c_str(),"r",stdin);
	freopen((FL+".out").c_str(),"w",stdout);
	if(debug)freopen((FL+".err").c_str(),"w",stderr);//remember to delete
	int ccc,ttt;cin>>ccc>>ttt;while(ttt--)SLV();
}
*/