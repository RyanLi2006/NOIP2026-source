#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10,mod=1e9+7;
int a[N],b[N],c[N],d[N];
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int n,p,ans;
void dfs(int x){
	if(x==n+1){
		int sum=0;
		memset(c,0,sizeof(c));
		memset(d,0,sizeof(d));
		for(int i=1;i<=n;i++){
			if(b[i]==0) continue;
			if(b[b[i]]==0) return;
			if(a[i]!=b[i]) for(int j=min(i,b[i]);j<=max(i,b[i]);j++) c[j]=1;
			sum+=b[i];
		}
		while(1){
			int flag=0;
			for(int i=1;i<=n;i++){
				if(a[i]==b[i] && d[i]==0 && c[i]==1){
					flag=1;
					d[i]=1;
					for(int j=min(i,b[i]);j<=max(i,b[i]);j++) c[j]=1;
				}
			}
			if(flag==0) break;
		}
		for(int i=1;i<=n;i++){
			if(a[i]==b[i] && c[i]==0) continue;
			if(b[i]<i && b[b[i]]>b[i] &&(b[b[i]]<i || b[b[i]]!=b[b[b[i]]])) return;
			if(b[i]>i && b[b[i]]<b[i] &&(b[b[i]]>i || b[b[i]]!=b[b[b[i]]])) return;
		}
		ans=(ans+qpow(p,sum))%mod;
//		c[sum]++;
//		for(int i=1;i<=n;i++) cout<<b[i]<<" ";cout<<"\n";
		return;
	}
	if(a[x]==0){
		b[x]=0;
		dfs(x+1);
	}
	for(int i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	if(C==0 || C==1 || C==2){
		while(T--){
//			memset(c,0,sizeof(c));
			cin>>n>>p;ans=0;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<ans<<"\n";
//			for(int i=1;i<=100;i++) cout<<i<<" "<<c[i]<<"\n";
		}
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

0 8
1 1
1
2 1
1 2
3 1 
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1 
1 2 3 4 5 6
7 1
1 2 3 4 5 6 7
8 1
1 2 3 4 5 6 7 8
*/
