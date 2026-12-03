#include<bits/stdc++.h>
using namespace std;
int c,n;
long long a,b;
vector<pair<long long,int> > p;
long long dfs(int dep,long long sum){
	if(dep>=p.size()) return (a-b)/sum>=b?sum:LLONG_MIN;
	long long K=LLONG_MIN,base=1;
	for(int i=0;i<=p[dep].second;i++){
		K=max(K,dfs(dep+1,sum*base));
		base*=p[dep].first;
	}
	return K;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--){
		p.clear();
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		long long x=LLONG_MAX;
		long long k=(b+a-b-1)/(a-b);
		x=k*a-(k+1)*b;
		if(a>=2*b){
			long long L=a-b;
			for(int i=2;i<=L;i++){
				if(!(L%i)){
					int tmp=0;
					while(!(L%i)) tmp++,L/=i;
					p.push_back({i,tmp});
				}
			}
			if(L!=1) p.push_back({L,1});
			k=dfs(0,1);
			x=min(x,(a-b)/k-b);
//			cout<<x<<'\n';
		}
		cout<<(a+x)/__gcd(a+x,b+x)*(b+x)<<'\n';
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000

*/
