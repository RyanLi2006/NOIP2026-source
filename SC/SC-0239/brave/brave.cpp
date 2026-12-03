#include<bits/stdc++.h>
using namespace std;
int const N=6e5+1;
struct query{
	int init,pos;
	long long R,ans;
};
query que[N];
long long sum[N],need[N];
int a[N],p[N];
int c,T,n,Q;
long long read(){
	char ch=getchar();
	long long res=0;
	int f=1;
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		res=(res<<1)+(res<<3)+(ch^48);
		ch=getchar();
	}
	return res*f;
}
void print(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		print(x/10);
	}
	putchar((x%10)^48);
}
long long work(long long pwr,int pos,int R){
	int dir=1,r=upper_bound(p+1,p+n+1,pos)-p,l;
	l=r-1;
	while(R--){
		pos+=dir;
		if(dir==1&&r==n+1){
			return pwr;
		}
		if(dir==-1&&l==0){
			return pwr;
		}
		if(dir==1&&pos==p[r]){
			if(pwr>=a[r]){//打得过
				pwr+=a[r];
				++r;
			}
			else{
				if(l==0||pwr<a[l]){//左边也无路可走
					return pwr;
				}
				dir=-1;//转向
			}
		}
		else if(dir==-1&&pos==p[l]){
			if(pwr>=a[l]){//打得过
				pwr+=a[l];
				--l;
			}
			else{
				if(r==n+1||pwr<a[r]){//右边也无路可走
					return pwr;
				}
				dir=1;//转向
			}
		}
	}
	return pwr;
}
long long work_2(long long pwr,int pos,long long R){
	int nxt,dir=1,r=upper_bound(p+1,p+n+1,pos)-p,l;
	l=r-1;
	while(R){
		if(dir==1){
			if(r==n+1){
				return pwr;
			}
			nxt=r;
		}
		else{
			if(l==0){
				return pwr;
			}
			nxt=l;
		}
		if(abs(1ll*p[nxt]-pos)<=R){
			R-=1ll*abs(p[nxt]-pos);
			pos=p[nxt];
			if(pwr>=a[nxt]){
				pwr+=a[nxt];
				if(dir==1){
					++r;
				}
				else{
					--l;
				}
				
			}
			else{
				if(dir==1&&(l==0||pwr<a[l])){
					return pwr;
				}
				else if(dir==-1&&(r==n+1||pwr<a[r])){
					return pwr;
				}
				dir=-dir;
			}
		}
		else{
			return pwr;
		}
	}
	return pwr;
}
void solve(){
	if(c==1||c==2||c==4||c==5||c==6){//fin
		for(int i=1;i<=Q;++i){
			que[i].ans=work(que[i].init,que[i].pos,que[i].R);
		}
	}
	else if(c==3||c==7||c==8||c==9){//fin
		for(int i=1;i<=Q;++i){
			que[i].ans=work_2(que[i].init,que[i].pos,que[i].R);
		}
	}
	else if(15<=c&&c<=17){//fin（为什么 fc 十几秒钟都比不完）
		for(int i=1;i<=n;++i){
			sum[i]=sum[i-1]+a[i];
		}
		need[1]=a[1];
		for(int i=2;i<=n;++i){
			if(a[i]<=sum[i-1]+need[i-1]){
				need[i]=need[i-1];
			}
			else{
				need[i]=1ll*a[i]-(sum[i-1]+need[i-1])+need[i-1];
			}
		}
		for(int i=1;i<=Q;++i){
			int rb=upper_bound(p+1,p+n+1,1ll*que[i].pos+que[i].R)-p-1;//能走到的最远位置
			int ps=upper_bound(need+1,need+rb+1,que[i].init)-need-1;
			que[i].ans=que[i].init+sum[ps];
		}
	}
	else if(c==18||c==19){
		//
	}
	for(int i=1;i<=Q;++i){
		print(que[i].ans);
		if(i==Q){
			break;
		}
		putchar(' ');
	}
	if(T==0){
		return;
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		n=read();
		Q=read();
		for(int i=1;i<=n;++i){
			a[i]=read();
		}
		for(int i=1;i<=n;++i){
			p[i]=read();
		}
		for(int i=1;i<=Q;++i){
			que[i].init=read();
			que[i].pos=read();
			que[i].R=read();
		}
		solve();
	}
	return 0;
}