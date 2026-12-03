#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int c_,T;
int n,p;
int a[N];
int b[N];
int ans=0;
int mpow(int x,int y){
	int a=1;
	while(y--){
		a*=x;
	}return a;
}
void dfs(int x,int y){
	if(x==n){
		int cnt=0;
		for(int i=1;i<=n;i++){
			cnt+=b[i];
		}ans+=mpow(p,cnt);
		return;
	}
	for(int i=y;i<=n;i++){
		b[x]=i;
		dfs(x+1,i);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c_>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(0,1);
		cout<<ans<<"\n";
	}
	return 0;
}
