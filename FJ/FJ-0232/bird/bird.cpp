#include<iostream>
#include<algorithm>
#include<cstdio>
#include<map>
#include<queue>
#include<vector> 
#define int long long
#define N 5005
#define PII pair<int,int>
using namespace std;
int id,T,n,p,a[N];
const int Mod=1e9+7;
struct node{
	int x[N];
};
const int Base1=131;
const int Base2=191;
const int Mod1=1e9+7;
const int Mod2=998244353;
PII getHash(node tmp){
	int h=0,H=0;
	for(int i=1;i<=n;i++){
		h=(h*Base1+(tmp.x[i]))%Mod1;
		H=(H*Base2+(tmp.x[i]))%Mod2;
	}
	return PII(h,H);
}
map<PII,bool> vis;
vector<node> vec;
queue<node> q;
int Qpow(int A,int B){
	int res=1; A%=Mod;
	while(B){
		if(B&1)
			res*=A,res%=Mod;
		A*=A,A%=Mod;
		B>>=1;
	}
	return res;
}
void bfs(){
	vis.clear();
	vec.clear();
	node st;
	for(int i=1;i<=n;i++)
		st.x[i]=a[i];
	q.push(st);
	vis[getHash(st)]=true;
	vec.push_back(st);
	while(!q.empty()){
		node u=q.front(); q.pop();
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					node tmp=u;
					for(int k=l;k<=r;k++)
						tmp.x[k]=i;
					PII h=getHash(tmp);
					if(!vis[h])
						q.push(tmp),vec.push_back(tmp),vis[h]=true;
				}
			}
		}
	}
	int ans=0;
	for(auto it:vec){
		int res=1;
		for(int i=1;i<=n;i++)
			res*=Qpow(p,it.x[i]),res%=Mod;
		ans+=res,ans%=Mod;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		bfs();
	}
	return 0;
}
