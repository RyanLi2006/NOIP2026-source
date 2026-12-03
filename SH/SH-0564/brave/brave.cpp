//T2 - brave
#include<cstdio>
const long long N = 5e5 + 5;
const long long INF = 1e18;
long long c,T,n,q,a[N],x[N];
long long s1[N],sum1[N],tr1[N<<2],s2[N],sum2[N],tr2[N<<2];
inline long long read(){
	char c;
	long long f=1,res=0;
	c=getchar();
	while((c<'0' || c>'9') && c!='-'){
		c=getchar();
	}
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return f*res;
}
inline void print(long long pr){
	if(pr<10){
		putchar(pr+'0');
		return ;
	}
	print(pr/10);
	putchar(pr%10+'0');
}
inline long long maxx(long long a,long long b){
	return a>b?a:b;
}
inline void Special_C(){
	while(T--){;
		n=read();q=read();
		for(long long i=1;i<=n;i++){
			a[i]=read();
		}
		for(long long i=1;i<=n;i++){
			x[i]=read();
		}
		s1[0]=0;
		long long sss=0,answer=0;
		for(long long i=1;i<=n;i++){
			s1[i]=a[i]-sss;
			sss+=a[i];
			sum1[i]=sss;
		}
		for(long long i=1;i<=n;i++){
			s1[i]=maxx(s1[i-1],s1[i]);
		}
		while(q--){
			long long b,y;
			long long tim;
			b=read();y=read();tim=read();
			long long le=1,ri=n,mid,ans=0;
			while(le<=ri){
				mid=(le+ri)>>1;
				if(b>=s1[mid] && tim>=x[mid]-y){
					le=mid+1;
					ans=mid;
				}
				else{
					ri=mid-1;
				}
			}
			answer=b+sum1[ans];
			print(answer);
			if(q>0){
				putchar(' ');
			}
		}
		putchar('\n');
	}
}
inline long long lc(long long p){
	return p<<1;
}
inline long long rc(long long p){
	return p<<1|1;
}
inline void pu1(long long p){
	tr1[p]=maxx(tr1[lc(p)],tr1[rc(p)]);
}
inline void pu2(long long p){
	tr2[p]=maxx(tr2[lc(p)],tr2[rc(p)]);
}
inline void build1(long long p,long long pl,long long pr){
	if(pl==pr){
		tr1[p]=s1[pl];
		return ;
	}
	long long mid=(pl+pr)>>1;
	build1(lc(p),pl,mid);
	build1(rc(p),mid+1,pr);
	pu1(p);
}
inline void build2(long long p,long long pl,long long pr){
	if(pl==pr){
		tr2[p]=s2[pl];
		return ;
	}
	long long mid=(pl+pr)>>1;
	build2(lc(p),pl,mid);
	build2(rc(p),mid+1,pr);
	pu2(p);
}
inline long long qry1(long long l,long long r,long long p,long long pl,long long pr){
	if(l<=pl && pr<=r){
		return tr1[p];
	}
	long long mid=(pl+pr)>>1;
	long long res=-INF;
	if(l<=mid){
		res=maxx(res,qry1(l,r,lc(p),pl,mid));
	}
	if(mid+1<=r){
		res=maxx(res,qry1(l,r,rc(p),mid+1,pr));
	}
	return res;
}
inline long long qry2(long long l,long long r,long long p,long long pl,long long pr){
	if(l<=pl && pr<=r){
		return tr2[p];
	}
	long long mid=(pl+pr)>>1;
	long long res=-INF;
	if(l<=mid){
		res=maxx(res,qry2(l,r,lc(p),pl,mid));
	}
	if(mid+1<=r){
		res=maxx(res,qry2(l,r,rc(p),mid+1,pr));
	}
	return res;
}
inline void real(){
	while(T--){
		n=read();q=read();
		for(long long i=1;i<=n;i++){
			a[i]=read();
		}
		for(long long i=1;i<=n;i++){
			x[i]=read();
		}
		s1[0]=0;
		long long sss=0;
		for(long long i=1;i<=n;i++){
			s1[i]=a[i]-sss;
			sss+=a[i];
			sum1[i]=sss;
		}
		build1(1,1,n);
		s2[n+1]=0;
		sss=0;
		for(long long i=n;i>=1;i--){
			s2[i]=a[i]-sss;
			sss+=a[i];
			sum2[i]=sss;
		}
		build2(1,1,n);
		while(q--){
			long long b,y;
			long long tim;
			b=read();y=read();tim=read();
			long long le=1,ri=n,mid,pos=n;
			while(le<=ri){
				mid=(le+ri)>>1;
				if(x[mid]>y){
					pos=mid-1;
					ri=mid-1;
				}
				else{
					le=mid+1;
				}
			}
			long long lef=pos+1,rig=pos,dir=1;
			long long use_tim=0;
			long long now=y;
			long long now_b=b;
			long long last1lef=-1,last1rig=-1,last2lef=-1,last2rig=-1;
			while(use_tim<tim){
				if(last2lef==lef && last2rig==rig){
					break;
				}
				last2lef=last1lef;
				last2rig=last1rig;
				last1lef=lef;
				last1rig=rig;
				if(dir==1){
					le=rig+1;ri=n;
					long long ans=rig;
					while(le<=ri){
						mid=(le+ri)>>1;
						if(now_b>=qry1(rig+1,mid,1,1,n)+sum1[rig] && tim>=use_tim+x[mid]-now){
							le=mid+1;
							ans=mid;
						}
						else{
							ri=mid-1;
						}
					}
					now_b+=sum1[ans]-sum1[rig];
					use_tim+=x[ans+1]-now;
					now=x[ans+1];
					rig=ans;
					if(rig==n){
						break;
					}
					dir=-1;
				}
				else{
					le=1;ri=lef-1;
					long long ans=lef;
					while(le<=ri){
						mid=(le+ri)>>1;
						if(now_b>=qry2(mid,lef-1,1,1,n)+sum2[lef] && tim>=use_tim+now-x[mid]){
							ri=mid-1;
							ans=mid;
						}
						else{
							le=mid+1;
						}
					}
					now_b+=sum2[ans]-sum2[lef];
					use_tim+=now-x[ans-1];
					now=x[ans-1];
					lef=ans;
					if(lef==1){
						break;
					}
					dir=1;
				}
				if(lef==1 || rig==n){
					break;
				}
			}
			print(now_b);
			if(q>0){
				putchar(' ');
			}
		}
		putchar('\n');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if((c>=15 && c<=17)){//Special C 
		Special_C();
	}
	else{
		real();
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
