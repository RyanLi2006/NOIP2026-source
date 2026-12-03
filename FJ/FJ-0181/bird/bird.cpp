#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll D=1e9+7;
ll c,t,n,p,s,a[N],d[N];
ll tt(int w,ll z,ll &u){
	if(w>u) return 1;
	ll x=tt(w+w,z*z%D,u);
	if(u>=w) u-=w,x=x*z%D;
	return x;
}
void dfs(int w,ll z){
	if(w>n){
		for(int i=1;i<=n;i++){
			if(d[i]<=i){
				for(int j=d[i];j<i;j++)
					if(d[j]>=i) return;
			}else{
				for(int j=d[i];j>i;j--)
					if(d[j]<=i) return;
			}
		}
		s+=tt(1,p,z);
		return;
	}
	for(int i=1;i<=n;i++) d[w]=i,dfs(w+1,z+i);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,s=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs(1,0);
		cout<<s<<"\n";
	}
	return 0;
}
