#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T; 
int a[5005];
int n,p;
const int p=1e9+7;
ll ksm(int a,int b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
ll ansl;
void dfs(int x,int id,ll ans){
	if(id==n){
		ansl=(ansl+ans)%p;
		return;
	}
	dfs(a[i],id+1,(ans+ksm(p,a[i]))%p);
	for(int i=(c==3)?x+1:x;i<=n;i++){
		dfs(x,id+1,(ans+ksm(p,i))%p);
	}
}
int main(){
	//freopen("brave.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>T;
	while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			if(c==3){
				for(int i=1;i<=n;i++){
					dfs(i,1,ksm(p,i));
				}
				cout<<ansl%p;
			}
			if(c==4){
				for(int i=0;i<=n;i++){
					dfs(i,1,ksm(p,i));
				}
				cout<<ansl%p;
			}
	}
}