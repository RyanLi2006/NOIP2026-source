#include<bits/stdc++.h>
using namespace std;
long long c,t,k;
long long g[1000100],gk;
void pr(long long w){
    gk=0;memset(g,0,sizeof(g));
    if(w==0){
        return;
    }
    if(w==1){
        gk++;
        g[gk]=1;
        return;
    }
    for(long long i=1;i*i<=w;i++){
        if(w%i==0){
            gk++;
            g[gk]=i;
            if(i*i!=w){
               gk++;
                g[gk]=w/i;
            }
        }
    }
    return;
}
long long gcd1(long long a,long long b){
    if(b==0){
        return a;
    }
    return gcd1(b,a%b);
}
long long lcm1(long long a,long long b){
    return a*b/gcd1(a,b);
}
long long ann[100110],kk;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    for(long long i=1;i<=t;i++){
        long long a,b;
        scanf("%lld %lld",&a,&b);
        k=abs(a-b);
        if(a>b){
            swap(a,b);
        }
        if(k==0){
            kk++;
            ann[kk]=a;
            //printf("%lld\n",a);
        }
        else if(k<a){
            long long a2=a,b2=b;
            if(a%k!=0){
                a2=k*(a/k+1);
            }
            b2=a2-a+b;
            kk++;
            ann[kk]=lcm1(a2,b2);
            //printf("%lld\n",lcm1(a,b));
        }
        else if(k==a){
            kk++;ann[kk]=lcm1(a,b);
            //printf("%lld\n",lcm1(a,b));
        }
        else{
            pr(k);
            long long ans=0,minn=1e16;
            for(int j=1;j<=gk;j++){
                long long ff=k/g[j];
                if(ff<a){
                    long long a2=a,b2=b;
                    if(a%ff!=0){
                        a2=ff*(a/ff+1);
                    }
                    b2=a2-a+b;
                    ans=lcm1(a2,b2);
                    minn=min(ans,minn);
                }
                else{
                    ans=lcm1(ff,b+ff-a);
                    minn=min(ans,minn);
                }
            }
            kk++;ann[kk]=minn;
            //printf("%lld\n",minn);
        }
    }
    for(int i=1;i<=t;i++){
        printf("%lld\n",ann[i]);
    }
}
