#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e4+5;

bool flag[MAXN];
vector<int> prime;
void init(){
	for(int i=2;i<MAXN;i++){
		if(flag[i]) continue;
		prime.push_back(i);
		for(int j=i<<1;j<MAXN;j+=i)
			flag[j]=1;
	}
	
//	for(int i:prime) cerr<<"prime number: "<<i<<endl;
}

int a,b;
struct node{int val,cnt;};
vector<node> tmp;

inline int checkans(int val){
	int mod=val-(a%val);
	if(mod==val) mod=0;
	int A=a+mod,B=b+mod;
//	cerr<<"A, B, val: "<<A<<' '<<B<<' '<<val<<endl;
	return A*B/val;
}

inline int dfs(int x,int cur){
	if(x==tmp.size()) return checkans(cur);
	
	int res=0x7f7f7f7f7f7f7f7f;
	int nxt=cur;
	for(int i=0;i<=tmp[x].cnt;i++){
		res=min(res,dfs(x+1,nxt));
		nxt*=tmp[x].val;
		
//		cerr<<"nxt="<<nxt<<endl;
	}
	return res; 
}

inline int solve(){
	if(a>b) swap(a,b);
	if(a==b) return a;
	
	int delta=b-a;
	for(int i:prime){
		if(i*2>delta) break;
		if(delta%i!=0) continue;
		int cnt=0;
		while(delta%i==0){
			delta/=i;
			cnt++;
		}
		tmp.push_back({i,cnt});
	}
	if(delta>1) tmp.push_back({delta,1});
//	cerr<<"val, cnt: "<<endl;
//	for(node i:tmp) cerr<<i.val<<' '<<i.cnt<<endl;
	
	int ans=dfs(0,1);
	
	tmp.clear();
	
	return ans;
} 

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	init();
	
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		cout<<solve()<<endl;
	}
	return 0;
}
