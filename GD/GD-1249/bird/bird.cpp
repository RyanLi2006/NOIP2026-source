#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
int g,n,a[10],typ;
ll p,sum,S,t;
bool q[823600];
ll ac(ll a,int n){
	if(n==0)return 1;
	if(n==1)return a;
	ll x=ac(a,n>>1);
	if(n&1)return x*x%mod*a%mod;
	else return x*x%mod;
}
void aa(int k,int a[]){
	if(k>n){
		t=0;sum=0;
		for(int i=1;i<=n;i++){
			sum=sum+a[i];
			t=t*(n+1)+a[i];
		}
		if(!q[t]){
			S=(S+ac(p,sum))%mod;
			q[t]=1;
		}
		return ;
	}
	aa(k+1,a);
	int c[10];
	for(int i=k;i<=n;i++){
		for(int j=k;j<=i;j++){
		for(int i=1;i<=n;i++)c[i]=a[i];
			for(int l=k;l<=i;l++){
				c[l]=j;
			}
			aa(i+1,c);
		}
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>typ>>g;
	while(g--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		S=0;
		aa(1,a);
		cout<<S<<"\n";
		for(int i=0;i<=823543;i++)q[i]=0;
	}
	return 0;
}
