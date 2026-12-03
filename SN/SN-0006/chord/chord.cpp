#include<bits/stdc++.h>
#define endl '\n'
#define p 998244353
#define int long long
#define pair pair<int,int>
#define x first
#define y second
using namespace std;
inline void read(int &x){
	x=0;
	char y=getchar();
	int z=1;
	while(y<'0'||y>'9'){
		if(y=='-'){
			z=-1;
		}
		y=getchar();
	}
	while(y>='0'&&y<='9'){
		x=(x<<1)+(x<<3)+y-'0';
		y=getchar();
	}
	x*=z;
}
int id,t,n,m,h,tot,tt,b[100005];
pair a[102];
void dfs(int x,int y){
	if(x==tot){
		tt++;
		b[tt]=y;
		return;
	}
	dfs(x+1,y);
	for(int i=1;i<=a[x+1].y;i++){
		y*=a[x+1].x;
		dfs(x+1,y);
	}
}
void sol(){
	read(n);
	read(m);
	if(n==m){
		cout<<n<<endl;
		return;
	}
	if(n>m){
		swap(n,m);
	}	
	h=m-n;
	tot=0;
	for(int i=2;i*i<=h;i++){
		if(h%i==0){
			tot++;
			a[tot].x=i;
			a[tot].y=0;
			while(h%i==0){
				a[tot].y++;
				h/=i;
			}
		}
	}
	if(h!=1){
		tot++;
		a[tot].x=h;
		a[tot].y=1;
	}
	tt=0;
	dfs(0,1);
	int ans=(int)1e18;
	for(int i=1;i<=tt;i++){
		int u=(n+b[i]-1)/b[i];
		int v=u*b[i];
		int w=m+v-n;
		ans=min(ans,v*w/b[i]);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(id);
	read(t);
	for(int i=1;i<=t;i++){
		sol();
	}

}
