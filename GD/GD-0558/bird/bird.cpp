#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
int C,T,n,a[11],b[1000001],p,mi[1001],ans;
void work(int c,int d[]){
	if(c==0){
		int w=0,h=0;
		for(int i=1;i<=n;i++){
			w=w*10+d[i];
			h+=d[i];
		}
		if(b[w]!=T){
			b[w]=T;
			ans=(ans+mi[h])%MOD;
		}
		return ;
	}
	int e[10];
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				for(int i=l;i<=r;i++){
					e[i]=d[i];
					d[i]=x;
				}
				work(c-1,d);
				for(int i=l;i<=r;i++){
					d[i]=e[i];
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
	memset(b,-1,sizeof(b));
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		mi[0]=1;
		for(int i=1;i<=n*10;i++){
			mi[i]=mi[i-1]*p%MOD;
		}
		work(n,a);
		cout<<ans<<"\n";	
	}
}
/*
0 1
1 2
0
*/
