#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e15+5;
const int N=5e5+5;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c))
        (c=='-')?(f=-1):(f=f),c=getchar();
    while(isdigit(c))
        x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return x*f;
}void write(int x){
    if(x<0)
        putchar('-'),x=-x;
    if(x<10)
        putchar(x+'0');
    else
        write(x/10),putchar(x%10+'0');
    return;
}int T,c,n,q;
map<int,int>num;
set<int>POS,POS1;
int hit[N],pos[N],tim[N];
int premaxn[N],sufmaxn[N];
int a[N],x[N],sum[N],ans[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--){
        num.clear();
        POS.clear();
        POS1.clear();
        n=read(),q=read();
        for(int i=1;i<=n;++i)
        	premaxn[i]=sufmaxn[i]=0;
        for(int i=1;i<=n;++i)
            a[i]=read(),sum[i]=sum[i-1]+a[i],premaxn[i]=max(premaxn[i-1],a[i]);
        for(int i=n;i>=1;--i)
        	sufmaxn[i]=max(sufmaxn[i+1],a[i]);
        for(int i=1;i<=n;++i)
            x[i]=read(),POS.insert(x[i]),POS1.insert(-x[i]),num[x[i]]=i;
        for(int i=1;i<=q;++i)
            hit[i]=read(),pos[i]=read(),tim[i]=read();
        x[0]=-INF,x[n+1]=INF;
        if(c<=25){
            for(int i=1;i<=q;++i){
                int toward=1;
				int nxtidx=0,preidx=0;
				int nxtpos=0,prepos=0;
				int curpos=pos[i];
                int curhit=hit[i];
                int curtime=tim[i];
                auto p=POS.upper_bound(curpos);
                if(p!=POS.end()){
                	int P=*p;
                	nxtpos=P,nxtidx=num[P];
				}auto q=POS1.upper_bound(-curpos);
                if(q!=POS1.end()){
                	int Q=*q;
					prepos=-Q,preidx=num[-Q];
                }if(curpos<x[1]){
                	prepos=x[0],preidx=0,nxtpos=x[1],nxtidx=1;
            	}if(curpos>x[n]){
					ans[i]=curhit;
					continue;            		
				}premaxn[0]=INF;
				sufmaxn[n+1]=INF;
				while(1){
	/*				if(toward==1&&curpos!=nxtpos){
						if(curhit>=sufmaxn[nxtidx]){
							int nxttidx=0,nxttpos=0;
							curpos=curpos+curtime,curtime=0;
                			auto q=POS.lower_bound(curpos);
                			if(q!=POS.end()){
                				int Q=*q;
								nxttidx=num[Q],nxttpos=Q;
                			}if(nxtpos!=curpos)
								--nxtidx;
							if(nxttpos!=curpos)
								++nxttidx;
							if(nxttidx>=nxtidx)
								curhit=curhit+sum[nxttidx]-sum[nxtidx-1];
						}
					}else if(toward==0&&curpos!=prepos){
						if(curhit>=premaxn[preidx]){
							int preeidx=n,preepos=0;
							curpos=curpos-curtime,curtime=0;
                			auto q=POS1.lower_bound(-curpos);
                			if(q!=POS1.end()){
                				int Q=*q;
								preeidx=-num[Q],preepos=Q;
                			}if(prepos!=curpos)
								--preidx;
							if(preepos!=curpos)
								++preeidx;
							if(preidx>=preeidx)
								curhit=curhit+sum[preidx]-sum[preeidx-1];
						}
					}
	*/
					if(curhit<a[preidx]&&curhit<a[nxtidx])
						break;
					if(curtime<=0)
						break;
                	if(toward==0&&curpos<=x[1])
                		break;
                	if(toward==1&&curpos>=x[n])
                		break;
                    if(toward==1){
                        int dist=nxtpos-curpos;
                        if(curtime-dist<0)
                            break;
                        if(curhit>=a[nxtidx]){
                            curtime-=dist;
                            curhit+=a[nxtidx];
                            if(++nxtidx>n)
                                break;   
                            curpos=nxtpos;
                            nxtpos=x[nxtidx];
                        }else{
                            curtime-=dist;
                            curpos=nxtpos;
                            toward=0;
                        }
                    }else{
                        int dist=curpos-prepos;
                        if(curtime-dist<0)
                            break;
                        if(curhit>=a[preidx]){
                            curtime-=dist;
                            curhit+=a[preidx];
                            if(--preidx<1)
                                break;
                            curpos=prepos;
                            prepos=x[preidx];
                        }else{
                            curtime-=dist;
                            curpos=prepos;
                            toward=1;
                        }
                    }
                }ans[i]=curhit;
            }
        }for(int i=1;i<=q;++i){
            write(ans[i]);
			if(i!=q)
				putchar(' ');
        }putchar('\n');
    }return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

