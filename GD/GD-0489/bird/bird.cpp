#include<bits/stdc++.h>
#define int long long
#define rint register int
#define endl '\n'
using namespace std;
const int N=1e5+5,Mod=1e9+7;
int n,p,ans;
int tmp[N];
vector<int> a;
set<vector<int> >s;
int C,T;
inline int ksm(rint x,rint y){
	rint res=1;
	while(y){
		if(y&1) res=res*x%Mod;
		x=x*x%Mod;
		y>>=1; 
	}
	return res;
}
inline void dfs(){
	if(s.find(a)==s.end()){
		s.insert(a);
		rint sum=0;
		for(rint i=0;i<n;++i) sum+=a[i];
		ans+=ksm(p,sum%Mod);
		ans%=Mod;
	}else return;
	for(rint l=0;l<n;++l){
		for(rint r=l;r<n;++r){
			for(rint k=l;k<=r;++k){
				vector<int> tmp;
				for(rint i=l;i<=r;++i){
					tmp.push_back(a[i]);
					a[i]=k+1;
				}
				dfs();
				for(rint i=l;i<=r;++i)
					a[i]=tmp[i-l];
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		ans=0;
		s.clear();
		a.clear();
		cin>>n>>p;
	
		for(rint i=1;i<=n;++i){
			rint x;
			cin>>x;
			a.push_back(x);
		}
		dfs();
		
		cout<<ans<<endl;
	}
	
	return 0;
}

