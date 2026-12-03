#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e6+10;
int c,t;
int n,q;
ll a[N],x[N],s[N];
ll attack[N];
ll b,y,r;


ll read(){
	ll f=1,res=0;
	char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9')res=res*10+c-'0',c=getchar();
	return res*f;
}
void write(ll x){
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
	return;
}


void solve1(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
		if(a[i]<=s[i-1])attack[i]=attack[i-1];
		else attack[i]=max(attack[i-1],a[i]-s[i-1]);
	}
//	for(int i=1;i<=n;i++)cout<<attack[i]<<" ";cout<<endl;
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
//	cout<<attack[1]<<endl;
	while(q--){
		b=read(),y=read(),r=read();
		ll maxn=upper_bound(attack+1,attack+n+1,b)-attack-1;
		if(maxn==0){
			write(b),putchar(' ');
			continue;
		}
		if(y+r<x[maxn]){
			maxn=upper_bound(x+1,x+n+1,y+r)-x-1;
		}
		write(b+s[maxn]),putchar(' ');
	}
	putchar('\n');
	return;
}


void solve2(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	while(q--){
		b=read(),y=read(),r=read();
		ll xxx=lower_bound(x+1,x+n+1,y)-x;
		ll L=xxx-1,R=xxx,op=1,cur=y;//L为左侧下一个怪位置，R为右侧下一个怪位置，op=1向右，op=0向左，cur为当前位置
		bool flag=0;
		while(r>=0){
			if(op==1){
				if(R>n)break;
				if(r<x[R]-cur)break;
				r-=x[R]-cur;
				cur=x[R];
				if(b>=a[R]){
					b+=a[R],R++;
					flag=0;
				}
				else{
					if(flag==1)break;
					flag=1;
					op=0;
				}
			}
			else{
				if(L<1)break;
				if(r<cur-x[L])break;
				r-=cur-x[L];
				cur=x[L];
				if(b>=a[L]){
					b+=a[L],L--;
					flag=0;
				}
				else{
					if(flag==1)break;
					flag=1;
					op=1;
				}
			}
		}
		write(b),putchar(' ');
	}
	putchar('\n');
	return;
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if(c>=15&&c<=17){
		while(t--)
			solve1();
	}
	else{
		while(t--)
			solve2();
	}
	return 0;
}
