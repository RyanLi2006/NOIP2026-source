#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int in(){
	
	int num=0;
	bool flag=0;
	char c;
	c=getchar();
	if(c=='-')
		flag=1;
	while(c<'0'||c>'9'){
		c=getchar();
		if(c=='-')
			flag=1;
	}
		
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	if(flag)
		num=-num;	
	return num;
}
void out(int num){
	if(num>9)
		out(num/10);
	putchar('0'+num%10);
}
int c,t,n,dis[N],dmg[N],q;
int brave_idx,brave_pos,brave_dmg,lt,rt;
long long tim;
inline int search(){
	int l=1,r=n,mid;
	while(l<r){
		mid=(l+r)/2;
		if(dis[mid]>brave_pos)
			r=mid;
		else
			l=mid+1;
	}
	if(brave_pos>dis[l])
		l++;
	rt=l;
	lt=l-1;
}
inline void work(){
	brave_dmg=in(),brave_pos=in(),tim=in();
	bool l_fail=1,r_fail=1;
	search();
	while(1){
		while(1){
			if(rt==n+1){
				out(brave_dmg);
				return;
			}
			else if(dis[rt]-brave_pos>tim){
				out(brave_dmg);
				return;
			}
			tim-=dis[rt]-brave_pos;
			brave_pos=dis[rt];
			if(brave_dmg<dmg[rt]){
				break;
			}
			else{
				rt++;
				brave_dmg+=dmg[rt-1];
				r_fail=0;
			}
		}
		while(1){
			if(lt==0){
				out(brave_dmg);
				return;
			}
			else if(brave_pos-dis[lt]>tim){
				out(brave_dmg);
				return;
			}
			tim-=brave_pos-dis[lt];
			brave_pos=dis[lt];
			if(brave_dmg<dmg[lt]){
				break;
			}
			else{
				lt--;
				brave_dmg+=dmg[lt+1];
				l_fail=0;
			}
		}
		if(l_fail&&r_fail){
			out(brave_dmg);
			return;
		}
	}
	
}
inline void solve(){
	n=in(),q=in();
	for(int i=1;i<=n;i++)
		dmg[i]=in();
	for(int i=1;i<=n;i++)
		dis[i]=in();
	for(int i=1;i<=q;i++){
		work();
		putchar(' ');
	}
		
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=in();t=in();
	for(int i=1;i<=t;i++){
		solve();
		putchar('\n');
	}
		
	return 0;
}
