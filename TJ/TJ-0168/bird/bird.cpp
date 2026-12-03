#include<bits/stdc++.h>
#define int long long
using namespace std;
queue<int> q;
int c,t,n,p,a[100000],d[10],v[700000],mod=1e9+7,pre[20];
int h(){
	int s=0;
	for(int i=1;i<=n;i++){
		s+=pow((n+1),n-i)*d[i];
	}
	return s;
}
void k(int j){
	for(int i=n;i>=1;i--){
		d[i]=j%(n+1);
		j/=(n+1);
	}
}
int b(){
	int g=0;
	for(int i=n;i>=1;i--){
		g+=d[i];
	}
	return g;
}
void sol(){
	while(!q.empty()){
		int u=q.front();
		v[u]=1;
		k(u);
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=n;r>=i;r--){
					for(int h=l;h<=r;h++) d[h]=i;
					if(!v[h()])
					q.push(h());
					k(u);
				}
			}
		}
		q.pop();
	}
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
	scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) d[i]=a[i];
		q.push(h());
		sol();int sum=0; 
		for(int i=0;i<=700000;i++){
			if(v[i]){
				k(i);
				int len=b(),k=1;
				for(int i=1;i<=len;i++){
					k*=p;
					k%=mod; 
				}
				sum+=k;
				sum%=mod;
			v[i]=0;
			}
		}
		cout<<sum<<"\n";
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
4 5  1000000000000000
*/
