#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int need,add;
}zt[500005][25],dt[500005][25];
int x[500005],a[500005];
int getint(){
	int res=0,f=1;
	char ch=getchar();
	while (!isdigit(ch)){
		if (ch=='-')f=-1;
		ch=getchar();
	}
	while (isdigit(ch)){
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t,b,y,r;
    t=getint();
    t=getint();
    for (int _=1;_<=t;_++){
        int n,q;
        n=getint();q=getint();
        for (int i=1;i<=n;i++){
        	a[i]=getint();
            memset(dt[i],0,sizeof(dt[i]));
            memset(zt[i],0,sizeof(zt[i]));
            zt[i][0].need=a[i];
            zt[i][0].add=a[i];
            dt[i][0].need=dt[i][0].add=a[i];
        }
        for (int i=1;i<=n;i++){
        	x[i]=getint();
        }
        for (int j=1;j<=20;j++){
            for (int i=1;i<=n-(1<<j)+1;i++){
                zt[i][j].need=max(zt[i][j-1].need,zt[i+(1<<(j-1))][j-1].need-zt[i][j-1].add);
                zt[i][j].add=zt[i][j-1].add+zt[i+(1<<(j-1))][j-1].add;
            }
            for (int i=(1<<j);i<=n;i++){
                dt[i][j].need=max(dt[i][j-1].need,dt[i-(1<<(j-1))][j-1].need-dt[i][j-1].add);
                dt[i][j].add=dt[i][j-1].add+dt[i-(1<<(j-1))][j-1].add;
            }
        }
        while (q--){
        	b=getint();y=getint();r=getint();
            if (y>x[n]){
                printf("%lld",b);
                if (q!=0)printf(" ");
                continue;
            }
            int R=upper_bound(x+1,x+n+1,y)-x;
            int L=R-1;
            if (r<x[R]-y){
                printf("%lld",b);
                if (q!=0)printf(" ");
                continue;
            }
            else if (r==x[R]-y){
                if (b>=a[R])b+=a[R];
                printf("%lld",b);
                if (q!=0)printf(" ");
                continue;
            }
            int id=R;
            r-=(x[id]-y);
            int f=1;
            bool start=false;
            while (r){
                if (f==1){
                    r-=(x[R]-x[id]);
                    id=R;
                    if (r<0)break;
                    if (b<a[R]&&start==true)break;
                    start=true;
                    for (int i=20;i>=0;i--){
                        if (id+(1<<i)>n)continue;
                        if (r<x[id+(1<<i)-1]-x[id])continue;
                        if (b<zt[id][i].need)continue;
                        r-=x[id+(1<<i)]-x[id];
                        b+=zt[id][i].add;
                        id=id+(1<<i);
                        R=id;
                        if (r<0){
                            r=0;
                            id--;
                            break;
                        }
                    }
                    if (b>=a[id]&&id==R){
                        b+=a[id];
                        break;
                    }
                    f=-1;
                }
                else{
                    r-=x[id]-x[L];
                    id=L;
                    if (r<0)break;
                    if (b<a[L]&&start==true)break;
                    start=true;
                    for (int i=20;i>=0;i--){
                        if (id-(1<<i)<1)continue;
                        if (r<x[id]-x[id-(1<<i)+1])continue;
                        if (b<dt[id][i].need)continue;
                        b+=dt[id][i].add;
                        r-=(x[id]-x[id-(1<<i)]);
                        id-=(1<<i);
                        L=id;
                        if (r<0){
                            r=0;
                            id++;
                            break;
                        }
                    }
                    if (b>=a[id]&&id==L){
                        b+=a[id];
                        break;
                    }
                    f=1;
                }
            }
            printf("%lld",b);
            if (q!=0)printf(" ");
        }
        printf("\n");
    }
    return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/
