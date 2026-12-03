#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5145;
const int M=1e9+7;
const int inf=114514;
int C,t;
int n,p;
int a[N];
int ksm(int q,int x){
	if(q==1)return 1;
	int re=1;
	while(x){
		if(x%2==1)re=(re*q)%M;
		x/=2;
		q=(q*q)%M;
	}
	return re;
}
int b[N];
struct echo{
	int l,r;
}c[N];
bool ck(){
	int f=1;
	for(int i=1;i<=n;i++){
		if(a[i]!=i&&a[i]!=b[i])f=0;
		if(b[i]==0&&a[i]!=0)return 0;
		if(b[i]==0&&(c[i].l!=c[i].r))return 0;w
	}
	if(f)return 0;
	for(int i=1;i<=n;i++){
		if(c[i].l==c[i].r)continue;
		for(int j=i+1;j<=n;j++){
			if(c[j].l==c[j].r)continue;
			if(c[i].l<c[j].l&&c[i].r>c[j].l&&c[j].r>c[i].r)return 0;
		}
	}
}
int dfs(int x,int s){
	if(x>n){
		if(ck()){
//			cout<<"##"<<s<<'\n';
//			for(int i=1;i<=n;i++){
//				cout<<b[i]<<" ";
//			}
//			cout<<'\n';
			return ksm(p,s);
		}
		return 0;
	}
	int re=0;
	for(int i=0;i<=n;i++){
		b[x]=i;
		int l=c[i].l,r=c[i].r;
		c[i].l=min(c[i].l,x);
		c[i].r=max(c[i].r,x);
		re=(re+dfs(x+1,s+i))%M;
		c[i]={l,r};
	}
	return re;
}
void reset(){
	for(int i=1;i<=n;i++){
		c[i]={i,i};
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>p;
		reset();
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<dfs(1,0)<<'\n';
	}
	return 0;
}
