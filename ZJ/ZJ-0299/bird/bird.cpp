#include<bits/stdc++.h>
using namespace std;
const int N=81;
#define int long long 
const int mod=1e9+7;
int n;
int qk(int x,int y){
	int s=1;
	while(y){
		if(y&1)s*=x;
		x*=x,y>>=1;
		s%=mod,x%=mod;
	}
	return s;
}
int a[N],top=1,p;
int b[N*N*N][N];
bool ck(int x,int y){
	for(int i=1;i<=n;i++)
		if(b[x][i]!=b[y][i])return 1;
	return 0;
}
bool tp(int x){
	for(int i=1;i<x;i++){
		if(!ck(i,x))
			return 0;
	}
	return 1;
}
void sol(){
	top=1;
	cin >>n>>p;
	for(int i=1;i<=n;i++)cin >>a[i],b[top][i]=(char)a[i];
	top++;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				for(int i=1;i<=n;i++){
					if(l<=i&&i<=r)b[top][i]=(char)x;	
					else b[top][i]=(char)a[i];
				}
				top++;
			}
		}
	}
	int ans=0;
	for(int i=1;i<top;i++){
		if(tp(i)){
			int num=0;
			for(int j=1;j<=n;j++)
				num+=b[i][j];
			ans+=qk(p,num);
			ans%=mod;
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t=1;
	cin >>c>>t;
	while(t--)sol();
}
/*
*/
