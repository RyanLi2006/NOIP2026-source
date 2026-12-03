#include<bits/stdc++.h>
#define int long long
#define ciallo continue
using namespace std;
inline int read(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f*=-1;
		c=getchar();
	}while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return f*x;
}
inline void write(int a){
	if(a<0){
		putchar('-');
		a*=-1;
	}
	if(a>9) write(a/10);
	putchar(48+a%10);
	return;
}
const int N=5e5+10;
int c,t,n,q,b,k,r,le,ri,dr;//1:right,-1:left
struct Node{
	int attack;
	int pos;
}a[N];
inline bool cmp(Node u,Node v){
	return u.pos<v.pos;
}
inline void find(int p){
	le=1;
	ri=n;
	int mid=0;
	while(le<ri){
		mid=(le+ri)/2;
		if(a[mid].pos==p){
			le=ri=mid;
			return;
		}else if(le==ri-1&&a[le].pos<=p&&a[ri].pos>=p){
			return;
		}else if(a[mid].pos>p){
			if(mid>1&&a[mid-1].pos<p) ri=mid;
			else ri=mid-1;
		}else{
			if(mid<n&&a[mid+1].pos>p) le=mid;
			else le=mid+1;
		}
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		memset(a,0,sizeof a);
		n=read();
		q=read();
		for(int i=1;i<=n;i++) a[i].attack=read();
		for(int i=1;i<=n;i++) a[i].pos=read();
		stable_sort(a+1,a+n+1,cmp);
		while(q--){
			dr=1;
			b=read();
			k=read();
			r=read();
			if(a[1].pos>k){
				le=0;
				ri=1;
			}else if(a[n].pos<k){
				le=n;
				ri=n+1;
			}else{
				find(k);
				if(a[le].pos==k){
					ri=le;
					le--;
				}
			}
			while(true){
				if(ri>n&&dr==1) break;
				if(le<1&&dr==-1) break;
				if(le>=1&&ri<=n&&a[le].attack>b&&a[ri].attack>b) break;
				if(dr==1){
					int dis=a[ri].pos-k;
					if(r<dis) break;
					r-=dis;
					k+=dis;
					if(a[ri].attack>b){
						dr=-1;
					}else{
						b+=a[ri].attack;
						ri++;
					}
				}else{
					int dis=k-a[le].pos;
					if(r<dis) break;
					r-=dis;
					k-=dis;
					if(a[le].attack>b){
						dr=1;
					}else{
						b+=a[le].attack;
						le--;
					}
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
