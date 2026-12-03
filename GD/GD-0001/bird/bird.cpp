#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,p=1e9+7,base=1145141;
unordered_set<int> s;
int n,x,a[N],b[N],c[N],ans=0;
void add(int &x,int y) {x+=y;if(x>=p) x-=p;}
bool check(int x,int y,int a,int b) {
	if(!a&&!b) return true;
	else if(!a) return b>x;
	else if(!b) return a<y;
	else return a<y||b>x;
}
void dfs(int dep) {
	if(dep>n) {
		bool flag=true;
		for(int i=1; i<=n; i++)
			for(int j=i+1; j<=n; j++)
				flag&=check(i,j,b[i],b[j]);
		if(flag) {
//			for(int i=1; i<=n; i++) cout<<b[i]<<" ";cout<<"\n";
			for(int i=1; i<=n; i++) c[i]=(b[i]?b[i]:a[i]);
			unsigned long long hsh=0;
			for(int i=1; i<=n; i++) hsh=hsh*base+c[i];
			if(s.count(hsh)) return;
			s.insert(hsh);
			int mul=1;
			for(int i=1; i<=n; i++) for(int j=1; j<=c[i]; j++) mul=mul*x%p;
			add(ans,mul); 
		}
		return;
	}
	for(int i=0; i<=n; i++) b[dep]=i,dfs(dep+1);
}
void work() {
	cin>>n>>x;
	for(int i=1; i<=n; i++) cin>>a[i];
	ans=0,s.clear(),dfs(1);
	cout<<ans<<"\n";
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int cid,T;
	cin>>cid>>T;
	while(T--) work();
	return 0;
}
