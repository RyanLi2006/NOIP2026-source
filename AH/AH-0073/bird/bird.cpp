#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define D 1000000007
#define ll long long
int a[N],b[N],c,n,T;
ll x,ans;
ll ks(ll x,ll y){
	ll p=1;
	while(y>0){
		if(y%2==1)
			p=(p*x)%D;
		x=(x*x)%D;
		y/=2;
	}
	return p;
}
bool che(int x){
	int f=0;
	for(int i=x+1;i<=n;i++)
		if(a[i]<=x)
			f++;
	for(int i=x+1;i<=n;i++)
		if(a[i]!=b[i])
			f++;
	return f/2;
}
void dfs(int y){
	if(y>n){
		ll k=0;
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
				if(a[i]>=j&&a[j]<=i&&(a[i]!=b[i]||a[j]!=b[j]||che(j)))
					return;
		for(int i=1;i<=n;i++)
			k+=a[i];
		ans=(ans+ks(x,k))%D;
		return;
	}
	if(b[y]==0){
		a[y]=0;
		dfs(y+1);
	}
	for(int i=1;i<=n;i++){
		a[y]=i;
		dfs(y+1);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>x;
		for(int i=1;i<=n;i++)
			cin>>b[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
