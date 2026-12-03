#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;
int vis[10],a[5005],b[5005*1005],u[5005*1005]; 
void dfs(int np,int tp,int len){
	if(np<=len){
		int res=0,tmp=0;
		for(int i=1;i<=tp;i++)  res+=a[i],tmp=tmp*10+a[i];
		
		if(!u[tmp]) u[tmp]=1,b[res]++;
		if(np==len) return;
	}
	for(int i=1;i<=tp;i++){
		if(vis[i]>=2)  continue;
		int sa[10];
		for(int l=1;l<=i;l++){
			for(int r=i;r<=tp;r++){
				for(int k=l;k<=r;k++){
					sa[k]=a[k];
					a[k]=i;
				}
				vis[i]++;
				dfs(np+1,tp,len);
				vis[i]--;
				for(int k=l;k<=r;k++)
				{
					a[k]=sa[k];
				}
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,tt;
	cin>>c>>tt;
	while(tt--){
		long long n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)  cin>>a[i];
		if(c<=2){
			for(int i=0;i<=n*n;i++)  b[i]=0;
			dfs(0,n,2*n);
			long long qkp=1,ans=0;
			for(int i=0;i<=n*n;i++){
				if(b[i]) ans=ans+qkp*b[i]%mod;
				qkp=qkp*p%mod;
			}
			cout<<ans%mod<<endl;
		} 
		
	}
	return 0;
}

/*
0 3
6 5
1 2 3 4 5 6
1 2
0
2 2
1 2
3 1
0 0 0
*/
