#include<bits/stdc++.h>
using namespace std;
#define int long long
int ff,t,a,q,b[1000005],w[1000005],s[1000005],rst[1000005][25],lst[1000005][25];
int findr(int x){
    int l=1,r=a,ans=1;
    while(l<=r){
        int m=(l+r)>>1;
        if(w[m]>x){
            ans=m;
            r=m-1;
        }else{
            l=m+1;
        }
    }
    return ans;
}
int tmc(int x,int y,int c){
    int l=x,r=y,ans=x;
    while(l<=r){
        int m=(l+r)>>1;
        if(w[m]-w[x]<=c){
            ans=m;
            l=m+1;
        }else{
            r=m-1;
        }
    }
    return ans;
}
int tmb(int x,int y,int c){
    int l=y,r=x,ans=x;
    while(l<=r){
        int m=(l+r)>>1;
        if(w[x]-w[m]<=c){
            ans=m;
            r=m-1;
        }else{
            l=m+1;
        }
    }
    return ans;
}
int rmx(int x,int y){
    int k=log2(y-x+1);
    return max(rst[x][k],rst[y-(1ll<<k)+1][k]);
}
int getr(int x,int now){
    swap(x,now);
    int l=now+1,r=a,ans=a+1;
    while(l<=r){
        int m=(l+r)>>1;
        if(rmx(now+1,m)>x){
            ans=m;
            r=m-1;
        }else{
            l=m+1;
        }
    }
    return ans;
}
int lmx(int x,int y){
    int k=log2(y-x+1);
    return max(lst[x][k],lst[y-(1ll<<k)+1][k]);
}
int getl(int x,int now){
    swap(x,now);
    int l=1,r=now-1,ans=0;
    while(l<=r){
        int m=(l+r)>>1;
        if(lmx(m,now-1)>x){
            ans=m;
            l=m+1;
        }else{
            r=m-1;
        }
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&ff,&t);
    while(t--){
        scanf("%lld %lld",&a,&q);
        for(int i=1;i<=a;i++){
            scanf("%lld",&b[i]);
            s[i]=s[i-1]+b[i];
            rst[i][0]=b[i]-s[i-1];
            lst[i][0]=b[i]+s[i];
        }
        for(int j=1;(1ll<<j)<=a;j++){
            for(int i=1;i+(1ll<<j)-1<=a;i++){
                rst[i][j]=max(rst[i][j-1],rst[i+(1<<(j-1))][j-1]);
                lst[i][j]=max(lst[i][j-1],lst[i+(1<<(j-1))][j-1]);
            }
        }
        for(int i=1;i<=a;i++){
            scanf("%lld",&w[i]);
            //printf("%lld ",rmx(1002,i));
        }
        w[a+1]=1e18;
        w[0]=-1e18;
        while(q--){
            int m,W,l,r,tm,d=1;
            scanf("%lld %lld %lld",&m,&W,&tm);
            if(W>w[a]){
                printf("%lld ",m);
                continue;
            }
            r=findr(W);
            //printf("%lld->%lld\n",W,r);
            if(tm<w[r]-W){
                printf("%lld ",m);
                continue;
            }
            tm-=(w[r]-W);
            if(b[r]>m){
                if(r==1){
                    printf("%lld ",m);
                    continue;
                }
                d=-1;
                if(tm<w[r]-w[r-1]){
                    printf("%lld ",m);
                    continue;
                }
                tm-=(w[r]-w[r-1]);
                if(b[r-1]>m){
                    printf("%lld ",m);
                    continue;
                }
                l=r-1;
                r--;
                m+=b[r];
            }else{
                l=r;
                m+=b[r];
            }
            if(d==1){
                if(tm<w[r+1]-w[r]){
                    printf("%lld ",m);
                    continue;
                }
                tm-=(w[r+1]-w[r]);
            }else{
                if(tm<w[l]-w[l-1]){
                    printf("%lld ",m);
                    continue;
                }
                tm-=(w[l]-w[l-1]);
            }
            int ifm=2;
            while(1){
                //printf("%lld %lld %lld %lld %lld\n",l,r,d,tm,m);
                if(ifm==0){
                    break;
                }
                //if(d==1&&m>=1000000000){
                //    int k=tmc(r+1,a,tm);
                //    m+=(s[k]-s[r]);
                //    break;
                //}
                //if(d==-1&&m>=1000000000){
                //    int k=tmc(r+1,a,tm);
                //    m+=(s[k]-s[r]);
                //    break;
                //}
                if(d==1){
                    int p=getr(r,m-s[r]);
                    //printf("%lld %lld\n",m-s[r],rmx(1002,1006));
                    //printf("goal:%lld\n",p);
                    if(p==r+1){
                        d=-d;
                        ifm--;
                        if(tm<w[r+1]-w[l-1]){
                            break;
                        }
                        tm-=(w[r+1]-w[l-1]);
                        continue;
                    }
                    int st=tmc(r+1,p,tm);
                    //printf("rl %lld\n",st);
                    if(st==p){
                        tm-=(w[p]-w[r+1]);
                        m+=(s[p-1]-s[r]);
                        r=p-1;
                        ifm=2;
                    }else{
                        m+=(s[st]-s[r]);
                        break;
                    }
                    if(tm<w[r+1]-w[l-1]){
                        break;
                    }
                    tm-=(w[r+1]-w[l-1]);
                    d=-1;
                    ifm=2;
                }else{
                    int p=getl(l,m+s[l-1]);
                    //printf("goal:%lld\n",p);
                    if(p==l-1){
                        d=-d;
                        ifm--;
                        if(tm<w[r+1]-w[l-1]){
                            break;
                        }
                        tm-=(w[r+1]-w[l-1]);
                        continue;
                    }
                    int st=tmb(l-1,p,tm);
                    if(st==p){
                        tm-=(w[l-1]-w[p]);
                        m+=(s[l-1]-s[p]);
                        l=p+1;
                        ifm=2;
                    }else{
                        m+=(s[l-1]-s[st-1]);
                        break;
                    }
                    if(tm<w[r+1]-w[l-1]){
                        break;
                    }
                    tm-=(w[r+1]-w[l-1]);
                    d=1;
                    ifm=2;
                }
            }
            printf("%lld ",m);
        }
        printf("\n");
    }
}
