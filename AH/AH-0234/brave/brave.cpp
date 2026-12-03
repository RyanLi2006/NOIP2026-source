#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10, M=5e3+10;
int T, n, m, k, q, c, cnt, tot=1, ans, maxn, minn=0x3f3f3f3f;
bool b[N];
struct Monster{
	int t, x;
}a[N];
int read(){
	int s=0, f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+(ch&15);
		ch=getchar();
	}
	return s*f;
}
void write(int x){
	if(x<0) x=-x, putchar('-');
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c=read(), T=read();
	while(T--){
		memset(a, 0, sizeof(a));
		n=read(), q=read();
		for(int i=1; i<=n; i++){a[i].t=read();}
		for(int i=1; i<=n; i++){a[i].x=read();}
		while(q--){
			memset(b, 0, sizeof(b));
			int atk=read(), pos=read(), t=read(), dir=1;
			if(c<=5){
				
				int tag;
				if(pos<a[1].x) tag=1;
				else if(pos>a[n].x){
					write(atk);
					putchar(' ');
					continue;
				}
				else for(int i=1; i<n; i++){
					if(a[i].x<pos&&pos<a[i+1].x){tag=i+1;break;}
				}
				
				for(int i=tag; i<=n&&i>=1; ){
					t-=labs(a[i].x-pos);
					pos=a[i].x;
					if(t<0) break;
					if(atk>=a[i].t&&!b[i]) atk+=a[i].t;
					else{
						if(b[i]) break;
						dir*=-1;
					}
					b[i]=1;
					i+=dir;
				}
				write(atk), putchar(' ');
			}
		}
		puts("");
	}
	return 0;
}
