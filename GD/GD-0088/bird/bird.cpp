#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=20,P=1e9+7;
int c,T,n,p,a[N];
ll pw[400],s;
bool v[1000000];
void dfs(){
	int h=0,w=0;
	for(int i=1;i<=n;i++)h=h*(n+1)+a[i],w+=a[i];
	if(v[h])return;
	v[h]=1,s+=pw[w];
	int b[N];
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int t=i;t<=j;t++)a[t]=k;
				dfs();
			}
			for(int t=i;t<=j;t++)a[t]=b[t];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		pw[0]=1,s=0;
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%P;
		memset(v,0,sizeof v);
		dfs();
		cout<<s%P<<'\n';
	}
}
