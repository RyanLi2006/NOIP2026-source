#include<bits/stdc++.h>
using namespace std;
long long n,p,a[5010],ans,t[5010],w[5010],last[5010];
const long long W=1000000007;
long long pow(long long x,long long y){
    long long res=1,s=x;
    while(y){
        if(y&1){
            res=res*s%W;
        }
        s=s*s%W;
        y>>=1;
    }
    return res;
}
void work(long long x){
    if(x>n){
        for(long long i=1;i<=n;i++){
            w[i]=a[i];
            if(t[i]==i){
                w[i]=i;
            }
        }
        while(true){
            bool f=false;
            for(long long i=1;i<=n;i++){
                last[i]=w[i];
            }
            for(long long i=1;i<=n;i++){
                if(w[i]!=t[i]&&t[i]==i){
                    w[i]=i;
                    f=true;
                }
            }
            for(long long i=1;i<=n;i++){
                if(w[i]!=t[i]&&t[i]!=0){
                    if(t[i]>i){
                        f=true;
                        for(long long j=i;j<=t[i];j++){
                            w[j]=t[i];
                        }
                    }
                }
            }
            for(long long i=1;i<=n;i++){
                if(w[i]!=t[i]&&t[i]!=0){
                    if(t[i]<i){
                        f=true;
                        for(long long j=t[i];j<=i;j++){
                            w[j]=t[i];
                        }
                    }
                }
            }
            if(!f){
                break;
            }
            f=false;
            for(long long i=1;i<=n;i++){
                if(w[i]!=last[i]){
                    f=true;
                }
            }
            if(!f){
                break;
            }
        }
        long long sum=0;
        for(long long i=1;i<=n;i++){
            if(w[i]!=t[i]){
                return;
            }
            sum+=t[i];
        }
        long long h=pow(p,sum);
        ans=(ans+h)%W;
        return;
    }
    for(long long i=0;i<=n;i++){
        t[x]=i;
        work(x+1);
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long c,q;
    cin>>c>>q;
    while(q--){
        cin>>n>>p;
        ans=0;
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        work(1);
        cout<<ans<<"\n";
    }
    return 0;
}
