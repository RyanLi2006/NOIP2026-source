#include<iostream>
#include<climits>
#include<cstring>
#include<vector>
#include<stack>
#include<queue>
#include<algorithm>
#include<unordered_map>
using namespace std;
using pii=pair<int,int>;
using ll=long long;
const int N=100005;//!!!
int a[N];
ll presum[N];
int x[N];
unordered_map<int,int> ump;//怪物坐标 攻击力 
bool visited[N]; 
int c,t;
int n,q;
ll b,y,r;
//攻击力 坐标 时长 
inline ll query(int l,int r){
	return presum[r]-presum[l-1];
}
void solve(){
	memset(visited,0,sizeof visited);
	
	//来回徘徊
	ll ans=b;
	bool fac=1;//右
	ll pos=y;
	for(int i=1;i<=r;i++){
		if(fac)pos++;
		else pos--;
		if(ump.count(pos)!=0){
			if(ump[pos]<=ans and visited[pos]==0){
				ans+=ump[pos];
				visited[pos]=1;
			}else{
				fac=!fac;
			}
		}
	} 
	cout<<ans<<endl;
}
int L[N];
int R[N];
//从1~i第一个比 
//右侧第一个比我大 
void __init(){
	memset(L,-1,sizeof L);
	memset(R,-1,sizeof R);
	stack<int> st1;
	for(int i=1;i<=n;i++){
		while(!st1.empty() and a[st1.top()]<=a[i]){
			st1.pop();
		}
		if(!st1.empty()){
			L[i]=st1.top();
		}
		st1.push(i);
	}
	stack<int> st2;
	for(int i=n;i>=1;i--){
		while(!st2.empty() and a[st2.top()]<=a[i]){
			st2.pop();
		}
		if(!st2.empty()){
			R[i]=st2.top();
		}
		st2.push(i);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ump.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			presum[i]=presum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			ump[x[i]]=a[i];
		}
		__init();
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			solve();
		}
	}
	return 0;
}

