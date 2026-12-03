#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,INF=1e18;
struct GS{int b,x,flag;}a[N];
int c,T,n,q,s[N];
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch!=EOF&&(ch<'0'||ch>'9')){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch!=EOF&&ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
inline int dis(int i,int j){ return abs(a[i].x-a[j].x); }
int right(int &now,int &b,int &r){
	for(int i=now;i<=n;i++){
		if(a[i].flag) continue;
		if(r<dis(i,now)) return 0;
		if(a[i].b<=b){
			b+=a[i].b;
			r-=dis(i,now);
			now=i;
			a[i].flag=1;
		}else return now;
	}
	return n;
}
int left(int &now,int &b,int &r){
	for(int i=now;i>=1;i--){
		if(a[i].flag) continue;
		if(r<dis(i,now)) return 0;
		if(a[i].b<=b){
			b+=a[i].b;
			r-=dis(i,now);
			now=i;
			a[i].flag=1;
		}else return now;
	}
	return 1;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i].b=read();
		for(int i=1;i<=n;i++) a[i].x=read();
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) a[i].flag=0;
			int b=read(),x=read(),r=read();
			int now=n+1,turn=1,maxr=-INF,minl=INF,first=1;
			for(int i=1;i<=n;i++) 
				if(a[i].x>=x&&r>=a[i].x-x){ 
					r-=a[i].x-x;
					now=i;
					if(b>=a[i].b){
						b+=a[i].b;
						a[i].flag=1;
					}
					break;
				}
			if(now==n+1) { cout<<b<<' '; continue; }
			while(r){
				int cur=0;
				if(turn){
					cur=right(now,b,r);
					if(first){
						if(cur==now){
							if(r<dis(now,now-1)) break;
							now-=1;
						}
						first=0;
					}
					if(!cur||a[n].flag==1) break;
					else{
						if(maxr==cur) break;
						else maxr=max(maxr,cur),turn=0;
					}
				}else{
					cur=left(now,b,r);
					if(!cur||a[1].flag==1) break;
					else{
						if(minl==cur) break;
						else minl=min(minl,cur),turn=1;
					}
				}
			} 
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

