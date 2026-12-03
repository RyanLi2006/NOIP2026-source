#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5;
int c,T,sum;
bool fl[N+5];
vector<int>pri;
map<int,int>a;
void dfs(int x,int w){
	if(x>=w){
		sum=min(sum,x-w);
		return;
	}
	for(auto &u:a)
		if(u.second){
			u.second--;
			dfs(x*u.first,w);
			u.second++;
		}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	for(int i=2;i<=N;i++){
		if(!fl[i])	pri.emplace_back(i);
		for(int u:pri){
			if(u*i>N)	break;
			fl[u*i]=1;
			if(i%u==0)	break;
		}
	}
	while(T--){
		int u,v,x,mi;
		cin>>u>>v;
		if(u<v)	swap(u,v);
		x=u-v;
		mi=u*v/__gcd(u,v);
		if(x==0||x==1){
			cout<<mi<<"\n";
			continue;
		}
		if(v>x){
			u+=((v-1)/x+1)*x-v;
			v+=((v-1)/x+1)*x-v;
			mi=min(mi,u*v/__gcd(u,v));
			cout<<mi<<"\n";
			continue;
		}
		if(x%v==0){
			cout<<u<<"\n";
			continue;
		}
		a.clear();
		for(int r:pri){
			if(r>sqrt(x))	break;
			while(x%r==0){
				a[r]++;
				x/=r;
			}
		}
		if(x>1)	a[x]++;
		sum=1e18;
		dfs(1,v);
		mi=min(mi,u+sum);
		cout<<mi<<"\n";
	}
	return 0;
}
