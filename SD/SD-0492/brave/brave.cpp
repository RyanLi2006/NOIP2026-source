#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
inline int read(){
	char ch=getchar();
	int x=0,f=1;
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int n,q;
const int N=1e6;
int a[N],a_co[N],x[N];//minus x 
int b,y,r;
void pre(){
	for(int i=1;i<=N-10;i++){
		a[i]=0;
		x[i]=0;
		a_co[i]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		pre();
		n=read();q=read();
		for(int i=1;i<=n;i++) {
			a[i]=read();
			a_co[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) {
				a[i]=a_co[i];
			}
			b=read();y=read();r=read();
			int nxt=upper_bound(x+1,x+n+1,y)-x;
			int di=1;//1为正方向 
			while(r>=0){
				if(di==1){
					if(a[nxt]>b&&a[nxt-1]>b){
						break;
					}
					if(nxt>n||nxt<1)
					{
						break;
					}
					if(r-(x[nxt]-y)>=0&&nxt<=n){
						r-=(x[nxt]-y);
						y=x[nxt];
						if(b>=a[nxt]){
							b+=a[nxt];
							a[nxt]=0;
							nxt++;
						}
						else {
							di=-1;
							nxt--;
						}
					}
					else {
						break;
					}
				}
				if(di==-1){
					if(a[nxt]>b&&a[nxt+1]>b){
						break;
					}
					if(nxt>n||nxt<1)
					{
						break;
					}
					if(r-(y-x[nxt])>=0&&nxt<=n){
						r-=(y-x[nxt]);
						y=x[nxt];
						
						if(b>=a[nxt]){
							b+=a[nxt];
							a[nxt]=0;
							nxt--;
						}
						else {
							di=1;
							nxt++;
						}
					}
					else {
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
