#include<bits/stdc++.h>
using namespace std;
#define int long long 
void read(int &x){
    char c=getchar();
    x=0;
    bool fl=0;
    while(c<'0'||c>'9'){
        if(c=='-')fl=1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    if(fl)x=-x;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,c;
    read(c);
    read(t);
    int a,b;
    while(t--){
        read(a);
        read(b);
        if(a<b)swap(a,b);
         if(a==b){
            printf("%lld\n",a);
            continue;
        }else if(a-b==1){
            printf("%lld\n",a*b);
            continue;
        }
        int z=a-b;
        bool isp=1;
        int ans=a*b/__gcd(a,b);
        for(int i=2;i*i<=z;i++){
            if(z%i==0){
                isp=0;
                break;
            }
        }
        if(isp){
            int x=((b+z-1)/z)*z-b;
            ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
        }
        
        for(int x=1;x<=min(a,(long long)1e6);x++){
            ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
        }
        printf("%lld\n",ans);
    }

    return 0;
}