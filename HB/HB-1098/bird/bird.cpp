#include<bits/stdc++.h>
using namespace std;
const int N=5010;
int C,T;
int n;
long long p,ans;
int a[N];
void dfs(int a[N],int s){
	if(s==n){
		ans++;
		return ;
	}
	int b[N];
	for(int i=1;i<=n;i++){
		b[i]=a[i];
	}
	for(int i=s;i<=n;i++){
		
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(p==1){
			//dfs(a,1);
			cout<<1<<endl;
		}
	}
	return 0;
}
