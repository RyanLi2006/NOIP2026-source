#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,a[500010],p[500010],l,r,k,b,ma1[500010],ma2[500010],st[500010];
long long s[500010],pos,t,ti,f[500010],ans[500010];
vector<int>e;
void read(long long &a){
	a=0;char c=getchar();int f=1;
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')a=a*10+c-'0',c=getchar();
	a*=f;
}
void read(int &a){
	a=0;char c=getchar();int f=1;
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')a=a*10+c-'0',c=getchar();
	a*=f;
}
void out(long long i){if(i>=10)out(i/10);putchar(i%10+'0');}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C),read(T);
	while(T--){
		read(n),read(q);
		for(int w=1;w<=n;w++)read(a[w]),s[w]=s[w-1]+a[w],f[w]=max(a[w]-s[w-1],f[w-1]);
		for(int w=1;w<=n;w++)ma1[w]=max(ma1[w-1],a[w]);
		ma2[n+1]=0;
		for(int w=n;w;w--)ma2[w]=max(ma2[w+1],a[w]);
		for(int w=1;w<=n;w++)read(p[w]);
		for(int Q=1;Q<=q;Q++){
			read(b),read(pos),read(t),ti=0,k=1;
			if(pos>p[n]){ans[Q]=b;continue;}
			if(pos<p[1]){ans[Q]=b+s[min(upper_bound(f+1,f+n+1,b)-f-1,upper_bound(p+1,p+n+1,pos+t)-p-1)];continue;}
			l=lower_bound(p+1,p+n+1,pos)-p,r=l-1;
			while(1)
				if(k==1){
					if(r==n||pos+t-ti<p[r+1])break;
					if(b+s[r]-s[l-1]>=ma2[r+1]){r=max(r,(int)(upper_bound(p+1,p+n+1,pos+(t-ti))-p-1));break;}
					if(b+s[r]-s[l-1]>=a[r+1])r++,ti+=p[r]-pos,pos=p[r];
					else{
						if(st[r+1])break;
						ti+=p[r+1]-pos,pos=p[r+1],k=0,st[r+1]=1,e.push_back(r+1);
					}
				}else{
					if(l==1||pos-t+ti>p[l-1])break;
					if(b+s[r]-s[l-1]>=ma1[l-1]){l=min(l,(int)(lower_bound(p+1,p+n+1,pos-(t-ti))-p));break;}
					if(b+s[r]-s[l-1]>=a[l-1])l--,ti+=pos-p[l],pos=p[l];
					else{
						if(st[l-1])break;
						ti+=pos-p[l-1],pos=p[l-1],k=1,st[l-1]=1,e.push_back(l-1);
					}	
				}
			ans[Q]=b+s[r]-s[l-1];
			for(int w:e)st[w]=0;
			e.clear();
		}
		for(int w=1;w<=q;w++)out(ans[w]),printf("%c",(w==q)?'\n':' ');
	}
	return 0;
}
