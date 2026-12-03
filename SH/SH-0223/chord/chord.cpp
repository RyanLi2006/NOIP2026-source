#include<bits/stdc++.h>
using namespace std;
#define N 100008
int c,T,k;
unsigned long long a,b,res;
bool nprime[N]; 
vector<int>prm;
vector<unsigned long long>pss;
void dfs(int node,int key){
	pss.push_back(node);
	int lim=sqrt(node);
	for(int i=lower_bound(prm.begin(),prm.end(),key)-prm.begin();i<(int)prm.size();i++){
		int x=prm[i];
		if(x>lim) break;
		if(node%x!=0) continue;
		dfs(node/x,x);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	c=100000;
	for(int i=2;i<=c;i++){
		if(!nprime[i]) prm.push_back(i);
		for(int j=1;i*j<=c;j++) nprime[i*j]=1;
	}
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		k=b-a;
		dfs(k,2);
		res=(a*b)/__gcd(a,b); 
		for(int i=0;i<(int)pss.size();i++){
			k=pss[i];
			if(a%k==0) continue;
			unsigned long long xa=(a/k+1)*k;
			unsigned long long xb=(b/k+1)*k;
			res=min(res,xa*xb/__gcd(xa,xb));
		}
		cout<<res<<'\n';
		pss.clear();
	}
	return 0;
}
