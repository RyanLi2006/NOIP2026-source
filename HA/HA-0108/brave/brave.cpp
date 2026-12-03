#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5505;
int c,t,n,q;
int a[N],x[N];
int ans;
void f(int b,int y,int tm,bool q1){
	int nx=lower_bound(x+1,x+1+n,y)-(x);
	int t=0;
	int pl=nx-1,pr=nx;
	int r=1;
	t+=abs(y-x[nx]);
	int by=y;
	while(t<=tm&&nx>0&&nx<=n&&(b>=a[pr]||b>=a[pl])){
		y=x[nx];
		if(b>=a[nx]){
			b+=a[nx];
			//printf("打败了%d 当前攻击力 %d \n",nx,b);
			if(r)nx++;
			else nx--;//方向 
		}
		else if(b<a[nx]){
			//printf("打不过%d\n",nx);
			if(x[nx]>=by){
				pr=nx;//标记 
				nx=pl;
				//t+=abs(x[nx]-x[pl]);//返回
				r=0;//反向 
			}
			else{
				pl=nx;
				nx=pr;
				//t+=abs(x[nx]-x[pr]);
				r=1;
			}
		}
		t+=abs(y-x[nx]);
	}
	ans=b;
	if(q1)cout<<b; 
	else cout<<b<<" ";
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		for(int i=0,b,y,r;i<q;++i){
			cin>>b>>y>>r;
			f(b,y,r,i==q-1);
			//printf("当前三维 is %d %d %d\n",b,y,r);
		} 
		if(t!=0)cout<<endl;
	}
	
}
