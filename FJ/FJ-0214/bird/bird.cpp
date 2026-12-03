#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P=1e9+7;
int a[5005],ans,n,s;
int power(int x,int y){
	if(y==0)return 1;
	if(y==1)return x%P;
	int k=power(x,y/2);
	if(y%2==0)return k*k%P;
	return k*k%P*x%P;
}
bool check[10][10][10][10][10][10];
void dfs(){
	int b[5005];
	if(check[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]])return;
	int sum=0;
	for(int i=1;i<=n;i++){
		b[i]=a[i];
		sum+=a[i];
	}
	check[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
	ans=(ans+power(s,sum)%P)%P;
	for(int i=1;i<=n;i++)
	{
		for(int l=i;l>=1;l--)
		for(int r=i;r<=n;r++){
			for(int j=l;j<=r;j++)a[j]=i;
			dfs();
			for(int j=1;j<=n;j++)a[j]=b[j];
		}
	}
}
int solve(){
	for(int i=0;i<=9;i++)
	for(int ii=0;ii<=9;ii++)
	for(int iii=0;iii<=9;iii++)
	for(int iiii=0;iiii<=9;iiii++)
	for(int iiiii=0;iiiii<=9;iiiii++)
	for(int iiiiii=0;iiiiii<=9;iiiiii++)
	check[i][ii][iii][iiii][iiiii][iiiiii]=0;
	ans=0;
	cin>>n>>s;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs();
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)cout<<solve()<<'\n';
	return 0;
}
