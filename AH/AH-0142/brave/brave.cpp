#include<bits/stdc++.h>
using namespace std;
const int N=5e5+20,Q=5e5+20;
long long c,t;
long long n,q,a[N],x[N];
struct challenge{ long long b,y,r; }s[Q];
long long read(){
	long long sum=0,f=1;
	char t=getchar_unlocked();
	while(t>57||t<48){ 
		if(t=='-') f=-1;   
		t=getchar_unlocked();
	}
	while(t>=48&&t<=57){ 
		sum=(sum<<3)+(sum<<1)+(t^48); 
		t=getchar_unlocked();
	}
	return f*sum;
}
void input(){
	n=read(),q=read();
	for(int j=1;j<=n;++j) a[j]=read();
	for(int j=1;j<=n;++j) x[j]=read();
	for(int j=1;j<=q;++j){ 
		s[j].b=read();
		s[j].y=read();
		s[j].r=read(); 
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	for(int i=1;i<=t;++i){
		input();
		for(int j=1;j<=q;++j){
			if(s[j].y>x[n]) { printf("%lld ",s[j].b); continue;}//找不到怪特判
			
			long long right,left,w=s[j].r,p=s[j].y,z=s[j].b,now,f=1;
			//w:剩余步数,p:当前位置,now:当前要去的点的位置,z:站力,f:方向 1/-1
			bool flag_right=true,flag_left=true;
			for(int k=1;k<=n;k++) if(x[k]>p) {now=k;left=k-1;right=k+1; break;}
			while(w>=0){
				if(w<abs(p-x[now])){ printf("%lld ",z); break; }
				w-=abs(p-x[now]); p=x[now];//走路
				
				if(z>=a[now]){ 
					z+=a[now];
					if(f==1){ now=right; right+=1;}
					else{ now=left; left-=1;}
					flag_right=true;
					flag_left=true;
				}
				else{ 
					if(f==1){ f=-1;now=left; flag_right=false;}
					else{ f=1;now=right; flag_left=false;}
					right+=f;left+=f;
				}
				
				if(now==n+1||now==0||( (!flag_right)&&(!flag_left) ) ){ printf("%lld ",z); break; }
			}
		}
		printf("\n");
	}
	return 0;
}
 
