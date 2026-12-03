#include<bits/stdc++.h>
#define Mod 1000000007
using namespace std;
long long N[1001],c,t,n,p,sum;
map<long long,long long>a;
long long pow(long long x,long long y){
	if(y==1)return x;
	if(y==0)return 1;
	long long t=pow(x,y/2);
	if(y%2)return (x*(t*t%Mod))%Mod;
	else return (t*t)%Mod;
}
void dfs(long long n,long long T){
	long long tmp=0;
	for(long long i=1;i<=n;i++)tmp+=N[i]*(1<<(4*(i-1)));   
//	cout<<tmp<<endl;
	if(a[tmp]==T)return ;
	a[tmp]=T;
	tmp=0;
	for(long long i=1;i<=n;i++)tmp+=N[i];
//	if(N[1]==1&&N[2]==1&&N[3]==1)cout<<11111111;
	sum+=pow(p,tmp);
	sum%=Mod;
	long long Tmp[101];
	for(long long i=1;i<=n;i++)Tmp[i]=N[i];
	for(long long x=1;x<=n;x++){
		for(long long l=x;l>0;l--){
			N[l]=x;
			for(long long r=x;r<=n;r++){
				N[r]=x;
				dfs(n,T);
			}
			for(long long r=x;r<=n;r++)N[r]=Tmp[r];
		}
		for(long long i=1;i<=n;i++)N[i]=Tmp[i];
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		sum=0;
		for(long long i=1;i<=n;i++)cin>>N[i];
//		cout<<111111;
		dfs(n,t+1);
		cout<<sum<<'\n';
	}
	
	return 0;
}
