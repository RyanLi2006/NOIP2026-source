#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
#define pii pair<int,int> 
#define fi first
#define se second
#define endl '\n'
inline int read(){
	char ch=getchar();
	int x=0,f=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f; 
}
int cid,T,n,q,a[N],x[N],b,y,r,nxt[N],pre[N],d[N],sum[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("aaa.out","w",stdout);	
	cid=read(),T=read();
	while(T--){
		n=read(),q=read();
		sum[0]=0;
		for(int i = 1;i <= n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		for(int i = 1;i <= n;i++){
			x[i]=read();
		}
		if(cid>=15&&cid<=17){
			for(int i = 1;i <= n;i++){
				d[i]=max(d[i-1],a[i]-sum[i-1]);
			}
			for(int i = 1;i <= q;i++){
				b=read(),y=read(),r=read();
				int pos=upper_bound(d+1,d+n+1,b)-d-1;
				if(b<d[1]){
					pos=0;
				}
				int pos2=lower_bound(x+1,x+n+1,y+r)-x;
				if(y+r<x[pos2]){
					pos2--;
				}
//				cout << pos << " " << pos2 << " " << y << " " << r << " " << x[1] << " " << x[2] << " " << b << " " << a[1] << " " << a[2]<< endl;
				int rpos=min(pos,pos2);
				b+=sum[rpos];
				cout << b;
				if(i!=q){
					putchar(' ');
				}
			}
			cout << endl;
			continue;
		}
		for(int i = 1;i <= q;i++){
			for(int j = 1;j <= n;j++){
				nxt[j]=j+1;
				pre[j]=j-1;
			}
			int to=1;
			b=read(),y=read(),r=read();
			int pos=upper_bound(x+1,x+n+1,y)-x;
			if(pos>n||r<x[pos]-y){
				cout << b;
				if(i!=q){
					putchar(' ');
				}
				continue; 
			}else{
				r-=(x[pos]-y);
				if(b>=a[pos]){
					b+=a[pos];
					pre[nxt[pos]]=pre[pos];
					nxt[pre[pos]]=nxt[pos];
				}else{
					to=0;
				}
			}
			while(r>0){
				if(to){
					if(nxt[pos]>n){
						break;
					}
					if(r>=x[nxt[pos]]-x[pos]){
						r-=(x[nxt[pos]]-x[pos]);
					}else{
						break;
					}
					if(b>=a[nxt[pos]]){
						b+=a[nxt[pos]];
						pos=nxt[pos];
						pre[nxt[pos]]=pre[pos];
						nxt[pre[pos]]=nxt[pos];
					}else{
						to=0;
						if(b<a[pos]){
							break;
						}
						pos=nxt[pos];
					}
				}else{
					if(pre[pos]==0){
						break;
					}
					if(r>=x[pos]-x[pre[pos]]){
						r-=(x[pos]-x[pre[pos]]);
					}else{
						break;
					}
					if(b>=a[pre[pos]]){
						b+=a[pre[pos]];
						pos=pre[pos];
						pre[nxt[pos]]=pre[pos];
						nxt[pre[pos]]=nxt[pos];
					}else{
						to=1;
						if(b<a[pos]){
							break;
						}
						pos=pre[pos];
					}
				}
			}
			cout << b;
			if(i!=q){
				putchar(' ');
			}
		}
		cout << endl;
	}
	return 0;
} 
