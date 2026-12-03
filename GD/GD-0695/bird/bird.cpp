#include<bits/stdc++.h>
using namespace std;
const int N=505;
const int mod=1e9+7; 
void read(long long &x){
	x=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c)) f=(c=='-'?-1:1),c=getchar();
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	x*=f;
}
long long c,T;
long long n,p;
long long ans;
long long a[N],b[N];
int bj[N];
long long power(long long a,long long b){
	long long x=1;
	while(b){
		if(b%2==1) x=(x*a)%mod;
		a=(a*a)%mod,b/=2;
	}
	return x;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)
			bj[i]=0;
		for(int i=1;i<=n;i++){
			int l=i,r=b[i];
			if(l==r) continue;
			if(l<r){
				for(int j=l;j<=r;j++){
					if(b[j]<=l){
						if(b[i]==a[i]) bj[i]=-1;
						else return;
					}
					if(bj[j]==-1) 
						if(b[i]==a[i]) bj[i]=-1;
						else return;
				}
			}else{
				swap(l,r);
				for(int j=l;j<=r;j++){
					if(b[j]>=r){
						if(b[i]==a[i]) bj[i]=-1;
						else return;
					}
					if(bj[j]==-1) 
						if(b[i]==a[i]) bj[i]=-1;
						else return;
				}
			}
		}
		long long t=0;
		for(int i=1;i<=n;i++)
			t+=b[i],bj[i]=0;
		ans=(ans+power(p,t))%mod;
		return;
	} 
	for(int i=0;i<=n;i++){
		if(i==0 && a[x]!=0) continue;
		if(a[x]==i){
			bj[x]=1,b[x]=a[x];
			dfs(x+1);
			bj[x]=0;
		}else{
			bj[x]=0,b[x]=i;
			dfs(x+1);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c),read(T);
	if(c<=2){
		while(T--){
			memset(bj,0,sizeof(bj));
			ans=0;
			read(n),read(p);
			for(int i=1;i<=n;i++)
				read(a[i]);
			dfs(1);
			cout<<ans<<endl;
		}
		return 0;
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
