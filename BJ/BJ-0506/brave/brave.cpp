#include<bits/stdc++.h>
#define int long long
#define N 500010
using namespace std;
int c,T,n,q,a[N],x[N],s[N],lg[N],st[20][N],ts[20][N];
inline int read(){
	int num=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		num=num*10+(int)(ch-'0');
		ch=getchar();
	}
	return f*num;
}
inline void print(int x){
	if(x>9){
		print(x/10);
	}
	putchar(x%10+'0');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //ios::sync_with_stdio(false);
    //cin.tie(0),cout.tie(0);
    c=read(),T=read();
    while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
			if(i>1){
				lg[i]=lg[i/2]+1;
			}
			st[0][i]=a[i]-s[i-1];
			ts[0][i]=a[i]+s[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=lg[n];i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
				ts[i][j]=max(ts[i-1][j],ts[i-1][j+(1<<(i-1))]);
			}
		}
		while(q--){
			int b=read(),y=read(),t=read();
			if(y>x[n]){
				print(b);
				cout<<" ";
				continue;
			}
			int h=lower_bound(x+1,x+n+1,y)-x;
			int l=h,r=h-1,f=0,f1=1,f2=1;
			while((f==0&&r<n)||(f==1&&l>1)){
				if(!f1&&!f2){
					break;
				}
				if(f==0){
					if(t<x[r+1]-y){
						break;
					}
					t-=(x[r+1]-y);
					int p=r;
					for(int i=lg[n-r];i>=0;i--){
						int j=p+(1<<i);
						if(j>n){
							continue;
						}
						if(b-s[r]>=st[i][p+1]&&t>=x[j]-x[r+1]){
							p=j;
						}
					}
					b+=(s[p]-s[r]);
					if(p==n){
						break;
					}
					y=x[p+1];
					t-=(x[p+1]-x[r+1]);
					if(t<0){
						break;
					}
					if(p>r){
						f1=1;
					}else{
						f1=0;
					}
					r=p;
				}else{
					if(t<y-x[l-1]){
						break;
					}
					t-=(y-x[l-1]);
					int p=l;
					for(int i=lg[l-1];i>=0;i--){
						int j=p-(1<<i);
						if(j<=0){
							continue;
						}
						if(b+s[l-1]>=ts[i][j]&&t>=x[l-1]-x[j]){
							p=j;
						}
					}
					b+=(s[l-1]-s[p-1]);
					if(p==1){
						break;
					}
					y=x[p-1];
					t-=(x[l-1]-x[p-1]);
					if(t<0){
						break;
					}
					if(p<l){
						f2=1;
					}else{
						f2=0;
					}
					l=p;
				}
				f^=1;
			}
			print(b);
			cout<<" ";
		}
		cout<<"\n";
    }
	return 0;
}