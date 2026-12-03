#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5005;
int a[N];
int c,t;
int n,pp;
int ap[N][15];
int nn[15],anss;
int qpow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1)ans*=a;
		b>>=1;
		a*=a;
		ans%=mod;
		a%=mod;
	}return ans;
}
int awa=0;
void dfs(int st,int nw,int p){
	if(p==st){int yy=0;
		for(int i=1;i<=n;i++)yy+=nn[i];
//	if(awa<10)cout<<yy<<"\n";
//	else cout<<awa;
	//awa++;
	
		anss+=qpow(pp,yy);
		anss%=mod;
		
		return ;
	}
	for(int i=1;i<=n;i++){
		if(ap[nw][i]){
			for(int s1=1;s1<=n;s1++){
				for(int s2=s1-1;s2<=n;s2++){
					int qwq[15];
					for(int uu=1;uu<=14;uu++)qwq[uu]=nn[uu];
					for(int p=s1;p<=s2;p++)nn[p]=i;
					dfs(st,nw,p+1);
					for(int p=s1;p<=s2;p++)nn[p]=qwq[p];
				}
			}
		}
	}return ;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		anss=0;
		memset(ap,0,sizeof(ap));
		cin>>n>>pp;
	//	cout<<pp;
		int f1=1,f2=1;
		for(int i=1;i<=n;i++){cin>>a[i];nn[i]=a[i];if(a[i]!=i)f1=0;if(a[i]!=0)f2=0;}
		if(n<=10){
			for(int i=0;i<(1<<n);i++){
				for(int qq=1;qq<=n;qq++)nn[i]=a[i];
				for(int j=1;j<=n;j++){
					if(i>>(j-1)&1){
						ap[i][j]=1;//cout<<"sc";
					}
				}
				//cout<<i;
				dfs(n,i,0);
				memset(ap,0,sizeof(ap));
			}
		}cout<<anss<<"\n";
	}
	return 0;
}
