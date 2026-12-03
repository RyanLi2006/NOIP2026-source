#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}

int c,T;

struct freeze{
	int b,y,r;
};

void solve(){
	int n,q;
	n=read();q=read();
	vector<int> a(n+5);
	vector<int> x(n+5);
	vector<freeze> sim(q+5);
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	for(int i=1;i<=q;i++){
		sim[i].b=read();sim[i].y=read();sim[i].r=read();
	}
	for(int i=1;i<=q;i++){
		int st=0;
		x[0]=LLONG_MIN;x[n+1]=LLONG_MAX;
		a[0]=LLONG_MAX;a[n+1]=LLONG_MAX;
		if(sim[i].y>x[n]){
			printf("%lld ",sim[i].b);
			continue;
		}
		for(int j=1;j<=n;j++){
			if(x[j]>=sim[i].y && x[j-1]<=sim[i].y){
				st=j;
				break;
			}
		}
		int step=x[st]-sim[i].y;
		int zhanli=sim[i].b,cho=1;
		while(step<=sim[i].r){
			if(zhanli<a[st] && zhanli<a[st-1]) break;
			if(cho==1){
				for(int j=st;j<=n;j++){
					step+=(x[j]-x[st]);
					if(step>sim[i].r) break;
					if(zhanli>=a[j]){
						zhanli+=a[j];
						st=j;
					}else{
						cho=0;
						break;
					}
				}
				if(cho==1) break;
			}else{
				for(int j=st-1;j>=1;j--){
					step+=(x[st]-x[j]);
					if(step>sim[i].r) break;
					if(zhanli>=a[j]){
						zhanli+=a[j];
						st=j;
					}else{
						cho=1;
						break;
					}
				}
				if(cho==0) break;
			}
		}
		printf("%lld ",zhanli);
	}
	printf("\n");
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}
//big#Surprise@26

