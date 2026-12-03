#include<bits/stdc++.h>
#define ll long long
#define pls(x,y) ((x+=y)%=M)
using namespace std;
const ll _=5005,M=1e9+7;
ll qp(ll x,ll y){ll z=1;for(;y;y>>=1,x=x*x%M)if(y&1)z=z*x%M;return z;}
ll ID,N,n,K,s,a[_],b[_],d[_];bool c[_];
void chk(){
	ll t,i,j;
	for(i=1;i<=n;i++)c[i]=(a[i]!=b[i]);
	for(t=6;t--;)for(i=1;i<=n;i++)if(c[i]){
		if(b[i]>i)for(j=i;j<=b[i];j++)c[j]=1;
		else for(j=i;j>=b[i];j--)c[j]=1;
	}
	for(i=1;i<=n;i++)if(b[i]==0&&c[i])return;
	for(i=1;i<=n;i++)if(c[i])for(j=i+1;j<=b[i];j++)if(b[j]<=i)return;
	for(t=0,i=1;i<=n;i++)t+=b[i];
// for(i=1;i<=n;i++)cout<<b[i]<<' ';
// cout<<"  ";for(i=1;i<=n;i++)cout<<c[i];
// cout<<"   "<<t<<' '<<qp(K,t)<<'\n';
	pls(s,qp(K,t));
}
void p(ll t){
	if(t>n)return chk();
	for(ll i=(a[t]>0);i<=n;i++)b[t]=i,p(t+1);
}
void P1(){
	cin>>n>>K;s=0;ll i;
	for(i=1;i<=n;i++)cin>>a[i];
	p(1);
	cout<<s<<'\n';
}
void P2(){
	cin>>n>>K;ll i,j;
	for(i=1;i<=n;i++)cin>>a[i];
	b[0]=1;b[1]=K;
	for(i=2;i<=n;i++){
		b[i]=b[i-1]*qp(K,i)%M;
		for(j=2;j<=i;j++)pls(b[j],b[j-1]*b[i-j]%M*(qp(K,i-j+1)+qp(K,j+i-1)));
	}
	cout<<b[n]<<'\n';
}
void P3(){}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ID>>N;
	if(ID<=2)while(N--)P1();
	else if(ID==3)while(N--)P2();
	else while(N--)P3();
}