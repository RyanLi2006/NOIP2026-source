#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int maxn=6e5+5;
const int INF=4e18;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int a[maxn];
map<int,bool> vis;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	int c,t;
	c=read(),t=read();
	while(t--){
		map<int,int> mp;
		int n,q;
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			int tmp;
			tmp=read();
			mp[tmp]=a[i];
		}
		while(q--){
			int b,y,r;
			b=read(),y=read(),r=read();
			for(int i=-y;i<=y;i++){
				vis[i]=0;
			}
			int fx=1;
			bool flag=0;
			for(int i=1;i<=r;i++){
				y+=fx;
				if(mp[y]!=0&&vis[y]==0){
					if(b>=mp[y]){
						b+=mp[y];
						vis[y]=1;
						flag=0;
					}
					else{
						if(flag==1){
							break;
						}
						fx=-fx;
						flag=1;
					}
				}
			}
			write(b);
			if(q) putchar(' ');
		}
		putchar(endl);
	}
    return 0;
}
