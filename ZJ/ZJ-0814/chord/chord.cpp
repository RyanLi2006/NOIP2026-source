#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int inf=1e18+814;
int c,T,a,b,ans=inf,t;
struct node{
	int s;
	int p;
};
vector<node> v;
int ksm(int x,int k){
	if(k==0) return 1;
	int res=ksm(x,k>>1);
	return (k&1?x:1)*res*res;
}
void chk(int sum){
	int s1=((b-1)/sum+1)*sum;
	int s2=s1-t;
	ans=min(ans,s1*s2/__gcd(s1,s2));
}
void decompose(int x){
	int m=sqrt(x);
	for(int i=2;i<=m;++i){
		if(i>x) break;
		if(x%i==0){
			int cnt=0;
			while(x%i==0){
				x/=i;
				cnt++;
			}
			v.push_back({i,cnt});
		}
	}
	if(x!=1) v.push_back({x,1});
}
void dfs(int st,int sum){
	if(st==v.size()){
		chk(sum);
		return ;
	}
	for(int i=0;i<=v[st].p;++i){
		dfs(st+1,sum*ksm(v[st].s,i));
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=inf;
		v.clear();
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b==a){
			cout<<b<<endl;
			continue;
		}
		t=b-a;
		decompose(t);
		dfs(0,1);
		cout<<ans<<endl;
	}
	return 0;
}

