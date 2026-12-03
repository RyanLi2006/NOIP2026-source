#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll c,t,n,q,a[N],pos[N];
ll usetm=0;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	return x*f;
}
inline void write(ll x){
	if(x<0){putchar('-'),x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
ll solve(ll b,ll y,ll r){
	ll lam=lower_bound(pos+1,pos+1+n,y)-pos-1,ram=upper_bound(pos+1,pos+1+n,y)-pos;
	bool op=0;//op=0向前,op=1向后 
	if(y>pos[n])return b;
	if(y<pos[1] && b<a[1])return b;
	while(usetm<=r){
		if(a[lam]>b && a[ram]>b)return b;
		else if(op==0){
			if(a[ram]<=b){
				if(usetm+pos[ram]-y<=r){
					usetm+=pos[ram]-y;
					y=pos[ram];
					b+=a[ram];ram++;
					if(ram>n)return b;
				}else return b;
			}else{
				op=1;
				usetm+=(pos[ram]-y)*2;
			}
		}else if(op==1){
			if(a[lam]<=b){
				if(usetm+y-pos[lam]<=r){
					usetm+=y-pos[lam];
					y=pos[lam];
					b+=a[lam];lam--;
					if(lam==0)return b;
				}else return b;
			}else{
				op=0;
				usetm+=(y-pos[lam])*2;
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		memset(a,0,sizeof(a));
		memset(pos,0,sizeof(pos));
		n=read();q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)pos[i]=read();
		for(int i=1;i<=q;i++){
			ll b=read(),y=read(),r=read();
			usetm=0;
			write(solve(b,y,r));
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}

/*0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2666
不会写对拍，眼睛快瞎了，怎么这么多坑，能不能过qwq 
再见，oi竞赛，希望你喜欢这一年来属于你的日常 
*/
