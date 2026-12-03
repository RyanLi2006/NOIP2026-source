#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,x,y;
long long f,p,ans,s;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        if(n>m) swap(n,m);

        if(m%n==0){
            printf("%lld\n",m);
            continue;
        }
        else if(m-n==1){
            printf("%lld\n",m*n);
            continue;
        }
        else{
            long long u=n,v=m,tt=0,tg=0;
            for(int i=1;i<=30000;i++){
                    if(u==v) break;
                if(__gcd(u,v)>tt&&__gcd(u,v)<=m*n){
                    tt=__gcd(u,v);tg=i-1;
                }
                u++,v++;
            }
            m+=tg;n+=tg;if(m%n==0){printf("%lld\n",m);continue;}
            p=__gcd(m,n);
            m/=p,n/=p;
            x=m-n;y=(m/x);if(m%x!=0) y++;
            s=x*y-m;
            m+=s;n+=s;
            ans=(m*n)/__gcd(n,m);
            printf("%lld\n",ans*p);
        }

    }
    return 0;
}

