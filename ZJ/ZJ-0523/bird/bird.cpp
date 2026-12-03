#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const ll P=1e9+7;
int c,t;
int n,p;
int a[N];
ll ans=0;
int b[N][N];
int cnt=0;
ll ksm(int a,int b){
	int s=1;
	while(b){
		if(b&1) s=(s*a)%P;
		a=(a*a)%P;
		b=b>>1;
	}
	return s;
}
void dfs(int x){
	if(x==n+1){
		ll sum=0;
		for(int i=1;i<=cnt;i++){
			int flag=1;
			for(int j=1;j<=n;j++){
				if(a[j]!=b[i][j]){
					flag=0;
					break;
				}
			}
			if(flag) return;
		}
		cnt++;
		for(int i=1;i<=n;i++) b[cnt][i]=a[i];
		for(int i=1;i<=n;i++) sum+=a[i];
		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		cout<<"\n";
		ans+=ksm(p,sum);
		ans%=P;
		return;
	}
	dfs(x+1);
	int b[N];
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			for(int i=l;i<=r;i++) a[i]=x;
			dfs(x+1);
			for(int i=l;i<=r;i++) a[i]=b[i];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=cnt;i++){
			for(int j=1;j<=n;j++) b[i][j]=0;
		}
		ans=0;
		cnt=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	//cout<<ksm(2,10);
}
