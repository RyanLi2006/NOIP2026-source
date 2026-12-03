#include<bits/stdc++.h>
using namespace std;
const int M=5e3+5,mod=1e9+7;
long long n,p;
long long a[M],b[M];
long long ksm(long long d,long long m){
    long long ans=1;
    while(m){
        if(m&1) ans*=d;
        ans%=mod;
        d*=d;
        d%=mod;
        m>>=1;
    }
    return ans;
}
long long dfs1(int dpth){
    if(dpth==n+1){
        for(int i=1;i<n;i++){
            for(int j=i+1;j<=n;j++){
                if(!b[i]&&!b[j]) continue;
                if(b[i]>=j&&b[j]<=i) return 0;
                if(!b[i]&&b[j]<=i) return 0;
                if(!b[j]&&b[i]>=j) return 0;
            }
        }
        long long cnt=0;
        for(int i=1;i<=n;i++){
            if(b[i]==0) cnt+=a[i];
            else cnt+=b[i];
        }
        return ksm(p,cnt);
    }
    long long cnt=0;
    if(b[dpth]==0&&a[dpth]!=0){
        cnt=max(dfs1(dpth+1),cnt);
        b[dpth]=a[dpth];
        cnt=max(dfs1(dpth+1),cnt);
        b[dpth]=0;
        return cnt;
    }
    else return dfs1(dpth+1);
}
long long dfs(int dpth){
    if(dpth==n+1){
        return dfs1(1);
    }
    long long ans=0;
    for(long long i=0;i<=n;i++){
        if(a[dpth]&&a[dpth]==i) continue;
        b[dpth]=i;
        ans+=dfs(dpth+1);
        ans%=mod;
    }
    return ans;
}
void c1(int t){
    while(t--){
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        printf("%lld\n",dfs(1));
    }
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    c1(t);
    return 0;
}
