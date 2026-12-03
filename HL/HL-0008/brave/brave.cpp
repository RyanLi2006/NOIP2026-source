	#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;
ll a[N],p[N],x[N],sf[N];
struct node{
    ll v,num;
    node (ll V=0,ll Num=0):v(V),num(Num){}
    const bool operator<(node t)const{return v<t.v;}
}qr[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        for(int i=1;i<=n;i++)p[i]=a[i]+p[i-1];
        for(int i=1;i<=n;i++)qr[i].v=a[i]-p[i-1],qr[i].num=i;
        sort(qr+1,qr+n+1);
        sf[n+1]=n+1;
        for(int i=n;i;i--)sf[i]=min(sf[i+1],qr[i].num);
        //for(int i=1;i<=n;i++)cout<<sf[i]<<' ';
        while(q--){
            ll b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(c>=15&&c<=17){
               int f=upper_bound(qr+1,qr+n+1,node(b,0))-qr;
               int g=upper_bound(x+1,x+n+1,y+r)-x;
               int sd=min(sf[f]-1,1ll*g-1);
               //cout<<f<<' '<<x[1]<<' ';
               //cout<<b<<'*'<<y<<'*'<<r<<' ';
               printf("%lld ",b+p[sd]);
            }
            else{


            int d=lower_bound(x+1,x+n+1,y)-x;
            if(d>n){printf("%lld ",b);
                continue;
            }
            if(r<x[d]-y){
            	printf("%lld ",b);
            	continue;
			}
			r-=(x[d]-y);
			int rx,ry;
			if(a[d]>b){
				rx=ry=d-1;
				r-=(x[d]-x[d-1]);
				if(r<0){
					printf("%lld ",b);
					continue;
				}
			}
            else rx=ry=d;
            int flag=1;
            while(r>0){
            	int rx0=rx,ry0=ry;
            	if(r<x[ry]-x[rx])break;
            	 r-=(x[ry]-x[rx]);
                 while(ry<n&&b+p[ry]-p[rx-1]>=a[ry+1]&&r>=x[ry+1]-x[ry])r-=(x[ry+1]-x[ry]),ry++;
                 if(ry==n)break;
                 if(r<2*(x[ry+1]-x[ry]))break;
                 r-=2*(x[ry+1]-x[ry]);
                 if(r<x[ry]-x[rx])break;
                 r-=(x[ry]-x[rx]);
                 while(rx>1&&b+p[ry]-p[rx-1]>=a[rx-1]&&r>=x[rx]-x[rx-1])r-=(x[rx]-x[rx-1]),rx--;
                 if(rx==1)break;
                 if(r<2*(x[rx]-x[rx-1]))break;
                 r-=2*(x[rx]-x[rx-1]);
                 if(rx0==rx&&ry0==ry)break;
                 flag=0;
            }
            printf("%lld ",b+p[ry]-p[rx-1]);
        }
       }
       puts("");
}
return 0;
}
