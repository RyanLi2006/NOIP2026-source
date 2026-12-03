#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,T;

ll gcd(ll a,ll b){
    if(a==0)
        return b;
    return gcd(b%a,a);
}

ll lcm(ll a,ll b){
    return b/gcd(a,b)*a;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    if(c<=9){
        for(;T--;){
            ll a,b;
            scanf("%lld%lld",&a,&b);
            ll ans=1e9;
            int ma=a*b;
            for(int i=0;i<=ma;i++){
                ll aa=a+i,bb=b+i;
                ans=min(ans,lcm(aa,bb));
            }
            printf("%lld\n",ans);
        }
        return 0;
    }
    for(;T--;){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b)
            swap(a,b);
        ll lc=lcm(a,b),gc=gcd(a,b);
        if(a%gc==0&&b%gc==0&&gc!=1){
            printf("%lld\n",lc);
            continue;
        }
        if(a==1){
            printf("%lld\n",b);
            continue;
        }
        ll c=b-a;
        ll ans=1e16;
        if(c%2==0){
            if(c<a){
                a=(a/c+1)*c;
                b=(b/c+1)*c;
                ans=lcm(a,b);
            }else{
                for(int i=2;i*i<=c;i++){
                    if(c%i!=0)
                        continue;
                    if(i<a){
                        ll aa=(a/i+1)*i,bb=(b/i+1)*i;
                        ans=min(ans,lcm(aa,bb));
                    }else{
                        ll xc=i-a;
                        ans=min(ans,lcm(a+xc,b+xc));
                    }
                    if(c/i==i)
                        continue;
                    ll y=c/i;
                    if(y<a){
                        ll aa=(aa/y+1)*y,bb=(b/y+1)*y;
                        ans=min(ans,lcm(aa,bb));
                    }else{
                        ll xc=y-a;
                        ans=min(ans,lcm(a+xc,b+xc));
                    }
                }
            }
        }else{
            if(c==1)
                ans=a*b;
            else if(a<c)
                ans=(b/c+1)*c;
            else{
                ll aa=(a/c+1)*c,bb=(b/c+1)*c;
                ans=lcm(aa,bb);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
