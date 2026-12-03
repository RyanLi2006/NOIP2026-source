#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
const int N=5e5+5;
int a[N],x[N],lst[N],nxt[N];
long long pre[N];
long long inline read(){
	int op=1;
	long long cnt=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')op=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		cnt=cnt*10+ch-'0';
		ch=getchar();
	}
	return op*cnt;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		while(q--){
			for(int i=1;i<=n;i++)lst[i]=i-1,nxt[i]=i+1;
			bool dir=1,flag=1;
			long long b=read();
			int y=read();
			long long r=read();
			if(y>x[n])cout<<b;
			else{
				int pos=lower_bound(x+1,x+n+1,y)-x;
				r-=abs(x[pos]-y);
				while(r>=0){
					y=pos;
					if(b>=a[y]){
						b+=a[y];
						lst[nxt[y]]=lst[y];
						nxt[lst[y]]=nxt[y];
					}
					else{
						dir=1-dir;
						if((y>1&&!dir)||(dir&&y<n)){
							if((dir&&a[nxt[y]]>b)||(!dir&&a[lst[y]]>b)){
								cout<<b;
								flag=0;
								break;
							}
						}
					}
					if(dir){
						if(y==n){
							cout<<b;
							flag=0;
							break;
						}
						pos=nxt[y];
					}
					else{
						if(pos==1){
							cout<<b;
							flag=0;
							break;
						}
						pos=lst[y];
					}
					r-=abs(x[pos]-x[y]);
				}
				if(flag)cout<<b;
			}
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
