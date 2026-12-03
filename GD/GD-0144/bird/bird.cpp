#include<bits/stdc++.h>
using namespace std;
const int N=85,MO=1e9+7;
int c,t,n,p,hs,ans,a[N],b[N],pw[N*N];
unordered_set<unsigned long long> mp;
void add(int &x,int y){
	x+=y;
	if(x>=MO) x-=MO;
}
void dfs(vector<int> v){
	int s=0;
	unsigned long long t=0;
	for(int i=1;i<=n;i++){
		t=t*(n+1)+v[i];
		s+=v[i];
	}
	if(mp.find(t)!=mp.end()) return ;
	mp.insert(t);
	add(ans,pw[s]); 
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				vector<int> nv;
				nv.push_back(-1);
				for(int l=1;l<i;l++) nv.push_back(v[l]);
				for(int l=i;l<=j;l++) nv.push_back(k);
				for(int l=j+1;l<=n;l++) nv.push_back(v[l]);
				dfs(nv);
			}
		}
	}
}
void bf(){
	mp.clear();
	vector<int> v;
	v.push_back(-1);
	for(int i=1;i<=n;i++){
		v.push_back(a[i]);
	}
	ans=0;
//	printf("***\n");
	dfs(v);
	printf("%d\n",ans);
}
void solve(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	pw[0]=1;
	for(int i=1;i<=n*n;i++){
		pw[i]=1LL*pw[i-1]*p%MO;
	}
	bf();
}
int main(){
//	system("fc bird.out bird2.ans");
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
