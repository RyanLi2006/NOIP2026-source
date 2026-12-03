#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,x,y,n,q,u,v,w,j,maxa,maxb;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
char xdsdg[65];
void write(int x){
	int tot=0;
	if(x<0){
		putchar('-');x=-x;
	}
	if(x==0){
		putchar('0');return;
	}
	while(x){
		xdsdg[++tot]=((x%10)^48);
		x/=10;
	}
	for(int i=tot;i;i--){
		putchar(xdsdg[i]); 
	}
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;maxa=maxb=0;
		for(int i=1;i<=n;i++) {
			cin>>x>>y;
			maxa=max(maxa,x);maxb=max(maxb,y);
			
		}
		for(int i=1;i<n;i++)cin>>u>>v;
		while(q--)cin>>w>>j;
		cout<<maxa+maxb<<'\n';
	}
	return 0;
} 
