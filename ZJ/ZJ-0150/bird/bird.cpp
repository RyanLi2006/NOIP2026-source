#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define per(x,y,z) for(int x=y;x>=z;x--)
const int N=5009,mod=1e9+7;
int testid,T,n,p,ans,a[N];
inline void add(int &x,int v){
	x+=v;
	if(x>=mod) x-=mod;
}
inline int fastmi(int a,int b){
	int mul=1;
	while(b){
		if(b&1) mul=mul*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return mul;
} 
//set<pair<vector<int>,int> > MP;
set<vector<int> > ST; 
void dfs(vector<int> vec){
//	cout<<MP.size()<<"\n";
//	if(MP.count({vec,S})) return;
//	MP.insert({vec,S});
	if(ST.count(vec)) return;
	ST.insert(vec);
	ans=0;
//	printf("vec::\n");
//	for(auto v:vec){
//		cout<<v<<" ";
//	}
//	cout<<"\n";
//	cout<<"S="<<S<<"\n";
	rep(i,0,n-1){
//		if(S&(1<<i)) continue;
		rep(l,0,i){
			rep(r,i,n-1){
				vector<int> tmp=vec;
//				printf("tmp::\n");
//				for(auto v:tmp) cout<<v<<" ";
//				cout<<"\n";
				rep(j,l,r){
					tmp[j]=i+1;	
				}
				dfs(tmp);
			}
		}
	} 
}
/*
0 1
5
1 2 3 4 5
*/
void MAIN(){
	ST.clear();
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	vector<int> TMP; 
//	vec.clear();
	rep(i,1,n) TMP.push_back(a[i]);
	dfs(TMP);
	for(auto vec:ST){
		int sum=0;
//		for(auto v:vec){
//			cout<<v<<" ";
//		}
//		cout<<"\n";
		for(auto v:vec){
			add(sum,v);
		}
		add(ans,fastmi(p,sum));
	}
	cout<<ans<<"\n";
}
/*
0 9
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5 
6 1
1 2 3 4 5 6
7 1
1 2 3 4 5 6 7
8 1
1 2 3 4 5 6 7 8
10 1
0 0 0 0 0 0 0 0 0 0
*/
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>testid>>T;
	while(T--){
		MAIN();
	}
	return 0;
} 
