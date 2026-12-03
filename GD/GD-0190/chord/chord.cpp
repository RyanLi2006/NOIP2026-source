#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+7;
struct num{
	int p,k;
};
vector<num>x;
int c,T;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
int res;
void dfs(int d,int cur,int a,int b){
//	cout<<cur<<"-\n";
	int dx=(cur-a%cur)%cur;
	res=min(res,lcm(a+dx,b+dx));
	if(x[d].p==-1) return;
	int pp=1;
	for(int i=0;i<=x[d].k;i++){
		dfs(d+1,pp*cur,a,b);
		pp=pp*x[d].p;
	}
	return;
}
int calc(int a,int b){
	if(a<b) swap(a,b);
	int d=a-b;
	if(d==0) return a;
	int tmp=d;
	x.clear();
	for(int i=2;i*i<=tmp;i++){
		if(tmp%i!=0) continue;
		int cnt=0;
		while(tmp%i==0){
			tmp=tmp/i,cnt++;
		}
		x.push_back({i,cnt});
	}
	if(tmp!=1) x.push_back({tmp,1});
	x.push_back({-1,0});
	res=lcm(a,b);
	dfs(0,1,a,b);
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		cout<<calc(a,b)<<"\n";
	}
	return 0;
} 
