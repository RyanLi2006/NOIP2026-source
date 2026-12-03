#include<bits/stdc++.h>
#define int long long
using namespace std;
int ID,TT,a,b,d,ans;
inline int calc(int gg){
	return ceil(1.0*a/gg)*gg-a;
}
inline int llcm(int x){
	return (a+x)/__gcd(a+x,b+x)*(b+x);
}
vector<int> p,k;
void dofc(int x){
	p.clear();
	k.clear();
	for(int i=2;i*i<=x;i++){
		int kk=0;
		for(;x%i==0;x/=i,kk++);
		if(kk){
			p.push_back(i);
			k.push_back(kk);
		}
	}
	if(x!=1){
		p.push_back(x);
		k.push_back(1);
	}
}
void dfs(int d,int x){
	if(d>=p.size()){
		ans=min(ans,llcm(calc(x)));
		return;
	}
	int pp=p[d],kk=k[d];
	for(int i=0;i<=kk;i++){
		dfs(d+1,x);
		x*=pp;
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ID>>TT;
	while(TT--){
		cin>>a>>b;if(a>b)swap(a,b);d=b-a;
		if(d==0){
			cout<<b<<"\n";
			continue;
		}
		dofc(d);
		ans=LLONG_MAX;
		dfs(0,1);
		cout<<ans<<"\n";
	}
	return 0;
}
