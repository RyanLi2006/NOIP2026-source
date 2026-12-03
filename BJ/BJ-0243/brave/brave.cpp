#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10,inf=INT_MAX;
int c,t,n,q,b[N],z[N],r[N],tr[N],rm[N],lm[N],a[N],w[N],rx[N],lx[N],pr[N],pl[N];
inline int read(){
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*w;
}
inline void write(int x){
	if(x>9)
		write(x/10);
	putchar(x%10+'0');
}
inline int lowbit(int x){
	return x&(-x);
}
inline void add(int x,int y){
	for(;x<=n;x+=lowbit(x))
		tr[x]+=y;
}
inline int getsum(int x){
	int an=0;
	for(;x;x-=lowbit(x))
		an+=tr[x];
	return an;
}
inline void dd(){
	int q[N],t=0;
	q[0]=n+1;
	a[n+1]=inf;
	for(int i=n;i;i--){
		while(a[i]>=a[q[t]])
			t--;
		rm[i]=q[t];
		q[++t]=i;
	}
	t=0;
	q[0]=0;
	a[0]=inf;
	for(int i=1;i<=n;i++){
		while(a[i]>=a[q[t]])
			t--;
		lm[i]=q[t];
		q[++t]=i;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		for(int i=1;i<=n;i++)
			tr[i]=0;
		n=read();
		q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			w[i]=read();
		for(int i=1;i<=q;i++){
			b[i]=read();
			z[i]=read();
			r[i]=read();
		}
		dd();
		for(int i=1;i<=n;i++)
			add(i,a[i]);
		for(int i=n;i;i--){
			if(rm[i]>n){
				pr[i]=getsum(n)-getsum(i-1);
				rx[i]=n+1;
				continue;
			}
			pr[i]=getsum(rm[i])-getsum(i-1);
			int x=rm[i];
			while(pr[i]>a[rm[x]]){
				rx[i]=x;
				pr[i]+=pr[rx[x]];
				x=rx[x];
			}
		}
		for(int i=1;i<=n;i++){
			if(lm[i]<1){
				pl[i]=getsum(i);
				lx[i]=0;
				continue;
			}
			pl[i]=getsum(i)-getsum(lm[i]-1);
			int x=lm[i];
			while(pl[i]>a[lm[x]]){
				lx[i]=x;
				pl[i]+=pl[lx[x]];
				x=lx[x];
			}
		}
		w[n+2]=w[n+1]=w[n];
		w[0]=w[1];
		for(int i=1;i<=q;i++){
			int bw=lower_bound(w+1,w+n+1,z[i])-w;
			if(r[i]<w[bw]-z[i]||bw>n){
				write(b[i]);
				putchar(' ');
				continue;
			}
			r[i]-=w[bw]-z[i];
			int x=bw,y=bw-1,bh=0;
			bool rl=1;
			while(1){
				if(rl){
					if(x>n)
						break;
					if(bh==b[i])
						break;
					if(b[i]>=a[x]){
						if(r[i]>=w[rx[x]]-w[x]){
							b[i]+=pr[x];
							x=rx[x];
							r[i]-=w[rx[x]]-w[x];
						}
						else{
							bw=upper_bound(w+x+1,w+rx[x]+1,w[x]+r[i])-w-1;
							if(bw>n)
								bw=n;
							b[i]+=getsum(bw)-getsum(x-1);
						}
					}
					else{
						if(r[i]>=w[x]-w[y]){
							r[i]-=w[x]-w[y];
							rl=0;
						}
						else
							break;
					}
					bh=b[i];
				}
				else{
					if(y<1)
						break;
					if(b[i]>=a[y]){
						if(r[i]>=w[y]-w[lx[y]]){
							b[i]+=pl[y];
							y=lx[y];
							r[i]-=w[y]-w[lx[y]];
						}
						else{
							bw=upper_bound(w+lx[y]+1,w+y+1,w[y]-r[i])-w;
							b[i]+=getsum(y)-getsum(bw-1);
							break;
						}
					}
					else{
						if(r[i]>=w[x]-w[y]){
							r[i]-=w[x]-w[y];
							rl=1;
						}
						else
							break;
					}
					bh=b[i];
				}
			}
			write(b[i]);
			putchar(' ');
		}
		putchar('\n');
	}
}
//This is my last time to join in noip,I very like this journy in computer and c++ and I am being most thankful to ccf that give me a chance to try this interest competition.
//I don't think I have enough talent and hardworking that support me move further in this computer road,but I realy enjoy this sense of the competition.
//I also want wo thank to my teacher that give me enough supportive,like Kong Lingqin and Liu chunning in the Beijing 57 high school and some another teacher like cz7 and huanxiong
//thank to everybody which testify my life of csp and noip!!!