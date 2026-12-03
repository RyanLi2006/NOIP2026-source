#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
const ll mx=5e5+10;
ll c,t,n,p;
const ll inf=1e9+7;
ll ci[5002],a[mx],s[mx];
ll ans;
void cifang(int m){
	ci[1]=m;
	for(int i=2;i<=5000;i++){
		ci[i]=ci[i-1]*m%inf;
	}
}
bool chtem[inf];
void dfs(){
	int tem=1;
	for(int i=1;i<=n;i++){
		tem=tem*ci[a[i]]%inf;	
	}
	if(chtem[tem]==1) return;
	chtem[tem]=1;
	ans=ans+tem%inf;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int f=i;f<=j;f++){
					a[f]=n;
				}
				dfs();
				for(int f=i;f<=j;f++){
					a[f]=s[f];
				}
			}
		}
	}
}
void operat(){
	cin>>n>>p;
	cifang(p);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=a[i];
	}
	dfs();
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		operat();
	}
	return 0;
} 