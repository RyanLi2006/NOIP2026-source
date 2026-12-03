#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
struct node{long long a,x;};
long long c,t,n,q,b,y,r,opt,ans,lft,rgt,a[500010],x[500010],s[500010],st[500010][30];
long long read(){
    long long x=0,p=1;char ac=getchar();
    while(ac!='-' && (ac<'0' || ac>'9')) ac=getchar();
    if(ac=='-') p=-1,ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x*p;
}
void create_st(){
    for(long long i=1;i<=n;i++)
        st[i][0]=a[i];
    long long k=log2(n);
    for(long long j=1;j<=k;j++)
        for(long long i=1;i+(1ll<<j)-1<=n;i++)
            st[i][j]=max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
}
long long query_st(long long l,long long r){
    long long k=log2(r-l+1);
    return max(st[l][k],st[r-(1ll<<k)+1][k]);
}
long long bound_val(long long l,long long r,long long cmp){
    long long ans=n+1,mid,lft=l,rgt=r;
    while(l<=r){
        long long mid=(l+r)/2;
        if(query_st(lft,mid)>cmp) r=mid-1,ans=mid;
        else l=mid+1;
    }
    if(ans==n+1 && a[lft]>cmp) return inf;
    return ans;
}
long long bound_lft_val(long long l,long long r,long long cmp){
    long long ans=0,mid,lft=l,rgt=r;
    while(l<=r){
        long long mid=(l+r)/2;
        if(query_st(mid,rgt)>cmp) l=mid+1,ans=mid;
        else r=mid-1;
    }
    if(ans==0 && a[rgt]>cmp) return inf;
    return ans;
}
long long bound_pos(long long l,long long r,long long cmp){
    long long ans=l,mid,lft=l,rgt=r;
    while(l<=r){
        long long mid=(l+r)/2;
        if(x[mid]-x[lft]<=cmp) l=mid+1,ans=mid;
        else r=mid-1;
    }
    return ans;
}
long long bound_lft_pos(long long l,long long r,long long cmp){
    long long ans=r,mid,lft=l,rgt=r;
    while(l<=r){
        long long mid=(l+r)/2;
        if(x[rgt]-x[mid]<=cmp) r=mid-1,ans=mid;
        else l=mid+1; 
    }
    return ans;
}
long long bound(long long cmp){
    long long l=1,r=n,ans=n+1,mid;
    // printf("test mid : ");
    while(l<=r){
        mid=(l+r)/2;
        if(x[mid]>=cmp) ans=mid,r=mid-1;
        else l=mid+1;
        // printf("%lld ",mid);
    }
    // printf("\n");
    return ans;
}
int main(){                     
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read(),a[0]=a[n]=0;
        for(long long i=1;i<=n;i++)
            a[i]=read(),s[i]=s[i-1]+a[i];
        for(long long i=1;i<=n;i++)
            x[i]=read();
        create_st();
        while(q--){
            b=read(),y=read(),r=read(),opt=1,ans=b;
            lft=bound(y),rgt=lft;
            if(y<x[1]) lft=rgt=1;
            if(lft==n+1 || r<x[lft]-y){printf("%lld ",b);continue;}
            // if(b==233172859) printf("test lft=%lld r=%lld x[lft]=%lld a[lft]=%lld ans=%lld y=%lld\n",lft,r,x[lft],a[lft],ans,y);
            if(ans>=a[lft]) r-=(x[lft]-y),ans+=a[lft];
            else{
                // if(b==233172859) printf("Here\n");
                r-=(x[lft]-y);
                if(ans<a[lft-1] || r<(x[lft]-x[lft-1])){printf("%lld ",b);continue;}
                r-=(x[lft]-x[lft-1]),lft--,rgt--,ans+=a[lft],opt=-1;
            }
            // if(b==233172859) printf("now=%lld r=%lld ans=%lld\n",x[lft],r,ans);
            while(r>0){
                // if(b==233172859) printf("%lld %lld %lld\n",lft,rgt,opt);
                if(opt==1){
                    long long p=bound_val(rgt+1,n,ans);
                    if(p==inf){opt=-1;continue;}
                    // printf("test opt=1 %lld\n",p);
                    // if(p==n+1){ans+=s[n]-s[rgt];break;}
                    // printf("opt=1 p=%lld r=%lld\n",p,r);
                    if((p==n+1 && r<x[n]-x[lft]) || (p!=n+1 && r<x[p]-x[lft])){
                        long long new_p=bound_pos(lft,p,r);
                        // printf("opt=1 lft=%lld p=%lld newp=%lld\n",lft,p,new_p);
                        if(new_p<=rgt) break;
                        ans+=(s[new_p]-s[rgt]);break;
                    }
                    else if(p==n+1){ans+=s[n]-s[rgt];break;}
                    else r-=(x[p]-x[lft]),ans+=(s[p-1]-s[rgt]),rgt=p-1;
                    if(a[rgt+1]>ans) opt=-1;
                    // printf("%lld %lld\n",lft,rgt);
                }
                else{
                    long long p=bound_lft_val(1,lft-1,ans);
                    if(p==inf){opt=1;continue;}
                    // printf("test opt=-1 %lld\n",p);
                    // if(!p){ans+=s[lft-1]-s[0];break;}
                    // if(b==259979758) printf("opt=-1 p=%lld r=%lld %lld %lld\n",p,r,lft,rgt);
                    if((p==0 && r<x[rgt]-x[1]) || (p!=0 && r<x[rgt]-x[p])){
                        long long new_p=bound_lft_pos(p,rgt,r);
                        // printf("opt=-1 p=%lld rgt=%lld newp=%lld\n",p,rgt,new_p);
                        if(new_p>=lft) break;
                        ans+=(s[lft-1]-s[new_p-1]);break;
                    }
                    else if(!p){ans+=s[lft-1]-s[0];break;}
                    else r-=(x[rgt]-x[p]),ans+=(s[lft-1]-s[p]),lft=p+1;
                    if(a[lft-1]>ans) opt=1;
                    // if(b==233172859 && x[lft-1]<=ans) printf("Here\n");
                    // printf("%lld %lld\n",lft,rgt);
                }
                if(a[lft-1]>ans && a[rgt+1]>ans) break;
                if(lft==1 && rgt==n) break;
            }
            printf("%lld ",ans);
        }
        printf("\n");
    }
    return 0;
}