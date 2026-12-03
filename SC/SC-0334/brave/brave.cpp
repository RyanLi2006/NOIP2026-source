#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N];long long x[N];
int read(){
	int k=0,f=1;
	char e;
	e=getchar();
	while(e<'0'||e>'9'){
		if(e=='-')f=-1;
		e=getchar();
	}
	while(e>='0'&&e<='9'){
		k=k*10+e-'0';
		e=getchar();
	}
	return k*f;
}
int main(){
	freopen("brave.in","r",stdin);	
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		x[0]=-1e16;x[n+1]=1e16;
		for(int i=1;i<=q;i++){
			long long r,b,y;int z,lt,rt,face=1,loser=0;
			cin>>b>>y>>r;//攻击 坐标 时间
			z=lower_bound(x,x+2+n,y)-(x);//当前处于的第一个魔物下标
			lt=z-1;rt=z;
			while(r>=0){
				if(loser>=2)break;
				if(face==1){
					r-=x[rt]-y;
					y=x[rt];
					z=rt;
				}
				else{
					r-=y-x[lt];
					y=x[lt];
					z=lt;
				}
				if(r<0)continue;
				if(b>=a[z]){
					b+=a[z];
					if(face)rt++;
					else lt--;
					loser=0;
				}
				if(b<a[z]){
					loser++;
					face=1-face;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}