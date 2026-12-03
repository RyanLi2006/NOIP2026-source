#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=500100;
int read(){
	int x=0;int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();	
	}
	while(c<='9'&&c>='0'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int c,n,q,T,a[N],x[N],bb[N],yy[N],rr[N],sum[N],num[N],vis[N];
int nx[N][2];//0 -> 1 <-
void solve(){
	for(int i=1;i<=q;i++){
		int st=0;
		int b=bb[i],y=yy[i],r=rr[i];
		for(int i=1;i<=n;i++){
			if(r>=x[i]-y&&b+sum[i-1]>=a[i]){
				st=i;
			} 
			else{
				break;
			}
		}
		cout<<sum[st]+b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	while(T--){
		memset(vis,0,sizeof(vis));
		memset(num,0,sizeof(num));
		n=read();q=read();
		for(int i=1;i<=n;i++){
			nx[i][0]=i+1;
			nx[i][1]=i-1;
		}
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read(); 
		for(int i=1;i<=q;i++){
			bb[i]=read();yy[i]=read();rr[i]=read();
		}
		if(c==15||c==16||c==17){
			solve();
			continue;
		}
		for(int i=1;i<=q;i++){
			int b=bb[i],y=yy[i],r=rr[i];
			int st=lower_bound(x+1,x+1+n,y)-x;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			if(y<x[1]){
				st=1;
			}
			int f=0;
			while(r>=0){
				r-=abs(x[st]-y);
				if(r<0)break;
				y=x[st];
				if(b>=a[st]){
					b+=a[st];
					vis[st]=1;
					nx[nx[st][0]][1]=nx[st][1];
					nx[nx[st][1]][0]=nx[st][0];
					st=nx[st][f];
					if(st>n||st<1)break;
				}
				else{
					f=(f+1)%2;
					num[st]++;
					if(num[st]>=2)break;
					st=nx[st][f];
				}
				//cout<<st<<" "<<num[st]<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
AFO 2026.11.28
年年月月花相似，岁岁年年人不同 
*/
