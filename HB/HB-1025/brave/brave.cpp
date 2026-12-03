#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[10000000],mp[1000000];
long long dfs(long long at,long long w,long long ti,long long fc){
	if(ti==-1){
		return at;
	}
	if(at>=a[w]){
		at+=a[w];
		return dfs(at,w+fc,ti-1,fc);
	}else{
		return dfs(at,w-fc,ti-1,fc*-1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			cin>>mp[i];
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			int mod=1e7;
			a[x+mod]=mp[i];
		}
		while(q--){
			int at,w,ti;
			cin>>at>>w>>ti;
			w+=1e7;
			cout<<dfs(at,w,ti,1)<<endl;
		}
	}
	return 0;
}
