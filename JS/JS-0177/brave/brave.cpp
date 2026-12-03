#include<bits/stdc++.h>
#define int long long
using namespace std;
int cs,t,n,q,m,y;
int r;
int pow2[22],lg2[500005],a[500005],x[500005],s[500005],b[500005],c[500005];
int stb[20][500005],stc[20][500005];
void st_init(){
    for(int i=1;i<=n;i++) stb[0][i]=b[i],stc[0][i]=c[i];
    for(int k=1;k<=lg2[n];k++)
        for(int i=1;(i+(1<<k)-1)<=n;i++)
            stb[k][i]=max(stb[k-1][i],stb[k-1][i+(1<<(k-1))]),
            stc[k][i]=max(stc[k-1][i],stc[k-1][i+(1<<(k-1))]);
}
int queryb(int a,int b){
    int k=lg2[b-a+1];
    return max(stb[k][a],stb[k][b-(1<<k)+1]);
}
int queryc(int a,int b){
    int k=lg2[b-a+1];
    return max(stc[k][a],stc[k][b-(1<<k)+1]);
}
int find_loc(int i){
    int ans=0;
    for(int j=lg2[n];j>=0;j--){
        int k=ans+(1<<j);
        if(k>n) continue;
        if(x[k]<i) ans+=(1<<j);
    }
    return ans+1;
}
int find_dl(int i,int dis){
    int ans=i;
    if(dis<0) return i+1;
    for(int j=lg2[i];j>=0;j--){
        int k=ans-(1<<j);
        if(k<=0) continue;
        if(x[i]-x[k]<=dis) ans-=(1<<j);
    }
    return ans;
}
int find_dr(int i,int dis){
    int ans=i;
    if(dis<0) return i-1;
    for(int j=lg2[n-i];j>=0;j--){
        int k=ans+(1<<j);
        if(k>n) continue;
        if(x[k]-x[i]<=dis) ans+=(1<<j);
    }
    return ans;
}
int findr(int i,int x){
    if(x<a[i]) return i-1;
    x-=s[i-1];
    if(queryb(i,n)<=x) return n;
    int ans=i;
    for(int j=lg2[n-i];j>=0;j--){
        int k=ans+(1<<j);
        if(k>n) continue;
        if(queryb(i,k)<=x) ans+=(1<<j);
    }
    return ans;
}
int findl(int i,int x){
    if(x<a[i]) return i+1;
    x+=s[i];
    if(queryc(1,i)<=x) return 1;
    int ans=i;
    for(int j=lg2[i];j>=0;j--){
        int k=ans-(1<<j);
        if(k<=0) continue;
        if(queryc(k,i)<=x) ans-=(1<<j);
    }
    return ans;
}
void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    a[0]=a[n+1]=1e18;
    x[0]=-1e18,x[n+1]=1e18;
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) b[i]=a[i]-s[i-1];
    for(int i=1;i<=n;i++) c[i]=a[i]+s[i];
    st_init();
    if(cs>17||cs<15){
        while(q--){
            scanf("%lld%lld%lld",&m,&y,&r);
            int dir=1,lft,rht=find_loc(y);
            lft=rht-1;
            r-=x[rht]-y;
            while(r>=0){
                if(m<a[lft]&&m<a[rht]) break;
                if(dir==1){
                    if(m<a[rht]){
                        dir=-1;
                        r-=x[rht]-x[lft];
                    }
                    else{
                        m+=a[rht];
                        rht++;
                        r-=x[rht]-x[rht-1];
                    }
                }
                else{
                    if(m<a[lft]){
                        dir=1;
                        r-=x[rht]-x[lft];
                    }
                    else{
                        m+=a[lft];
                        lft--;
                        r-=x[lft+1]-x[lft];
                    }
                }
            }
            printf("%lld",m);
            if(q!=0) printf(" ");
        }
    }
    else if(cs>=15&&cs<=17){
        while(q--){
            scanf("%lld%lld%lld",&m,&y,&r);
            r-=(x[1]-y);
            int lst=min(findr(1,m),find_dr(1,r));
            printf("%lld",m+s[lst]);
            if(q!=0) printf(" ");
        }
    }
    puts("");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=0;i<=20;i++) pow2[i]=(1<<i);
    for(int i=1,j=0;i<=500005;i++){
        if(pow2[j+1]<=i) j++;
        lg2[i]=j;
    }
    scanf("%lld%lld",&cs,&t);
    while(t--){
        solve();
    }
    return 0;
}
