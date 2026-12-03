#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],li[1000006],sum[500005],qj[500005],st1[20][500005],sum2[500005],st2[20][500005];
inline long long ql1(long long l,long long r){
    if(l>r)return -0x3f3f3f3f3f3f3f;
    long long t=__lg(r-l+1);
    return max(st1[t][l],st1[t][r-(1<<t)+1]);
}
inline long long ql2(long long l,long long r){
    if(l>r)return -0x3f3f3f3f3f3f3f;
    long long t=__lg(r-l+1);
    return max(st2[t][l],st2[t][r-(1<<t)+1]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
     long long cnt=0;
    while(t--){
        cnt++;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        if(c<=9){
            x[0]=-0x3f3f3f3f3f3f3f;
            while(q--){
                long long b,y,tim;
                scanf("%lld%lld%lld",&b,&y,&tim);
                long long l=0,r=n,ans=0;
                while(l<=r){
                    long long mid=(l+r)/2;
                    if(x[mid]<=y){
                        ans=mid;
                        l=mid+1;
                    }
                    else r=mid-1;
                }
                l=ans,r=ans+1;
                long long fx=1;//1右0左
                for(int i=1;i<=2*n;i++){
                    if(fx==1){
                        if(r<=n && tim-(x[r]-y)>=0){
                            if(b>=a[r]){
                                b+=a[r];
                                tim-=(x[r]-y);
                                y=x[r];
                                r++;
                            }
                            else{
                                tim-=(x[r]-y);
                                y=x[r];
                                fx=0;
                            }
                        }
                        else break;
                    }
                    else{
                        if(l>=1 && tim-(y-x[l])>=0){
                            if(b>=a[l]){
                                b+=a[l];
                                tim-=(y-x[l]);
                                y=x[l];
                                l--;
                            }
                            else{
                                tim-=(y-x[l]);
                                y=x[l];
                                fx=1;
                            }
                        }
                        else break;
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        else if(c>=10 && c<=12){
            x[0]=-0x3f3f3f3f3f3f3f;
            while(q--){
                long long b,y,tim;
                scanf("%lld%lld%lld",&b,&y,&tim);
                long long l=0,r=n,ans=0;
                while(l<=r){
                    long long mid=(l+r)/2;
                    if(x[mid]<=y){
                        ans=mid;
                        l=mid+1;
                    }
                    else r=mid-1;
                }
                l=ans,r=ans+1;
                long long fx=1;//1右0左
                li[0]=b;
                for(int i=1;i<=2*n;i++){
                    if(fx==1){
                        if(r<=n && tim-(x[r]-y)>=0){
                            if(b>=a[r]){
                                b+=a[r];
                                tim-=(x[r]-y);
                                y=x[r];
                                r++;
                            }
                            else{
                                tim-=(x[r]-y);
                                y=x[r];
                                fx=0;
                            }
                        }
                        else break;
                    }
                    else{
                        if(l>=1 && tim-(y-x[l])>=0){
                            if(b>=a[l]){
                                b+=a[l];
                                tim-=(y-x[l]);
                                y=x[l];
                                l--;
                            }
                            else{
                                tim-=(y-x[l]);
                                y=x[l];
                                fx=1;
                            }
                        }
                        else break;
                    }
                    li[i]=b;
                    if(i>5 && li[i]==li[i-5])break;
                    if(b>=30){
                        if(fx==1){
                            long long ll=r,rr=n,ans=-1;
                            while(ll<=rr){
                                long long mid=(ll+rr)/2;
                                if(x[mid]-y<=tim){
                                    ans=mid;
                                    ll=mid+1;
                                }
                                else rr=mid-1;
                            }
                            if(ans!=-1)b=b+sum[ans]-sum[r-1];
                        }
                        else{
                            long long ll=1,rr=l,ans=-1;
                            while(ll<=rr){
                                long long mid=(ll+rr)/2;
                                if(y-x[mid]<=tim){
                                    ans=mid;
                                    rr=mid-1;
                                }
                                else ll=mid+1;
                            }
                            if(ans!=-1)b=b+sum[l]-sum[ans-1];
                        }
                        break;
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        else if(c>=15 && c<=17){
            for(int i=1;i<=n;i++){
                qj[i]=max(qj[i-1],a[i]-sum[i-1]);
                sum[i]=sum[i-1]+a[i];
            }
            while(q--){
                long long b,y,tim;
                scanf("%lld%lld%lld",&b,&y,&tim);
                long long l=1,r=n,ans=-1;
                while(l<=r){
                    long long mid=(l+r)/2;
                    if(x[mid]-y>tim){
                        r=mid-1;
                    }
                    else if(qj[mid]>b){
                        r=mid-1;
                    }
                    else{
                        l=mid+1;
                        ans=mid;
                    }
                }
                if(ans!=-1){
                    b+=sum[ans];
                    
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        else{
            /*if(cnt==48){
                for(int i=1;i<=n;i++){
                    printf("%lld ",a[i]);
                }
                printf("\n");
                for(int i=1;i<=n;i++){
                    printf("%lld ",x[i]);
                }
                printf("\n");
            }*/
            long long nmax=0;
            x[0]=-0x3f3f3f3f3f3f3f;
            for(int i=1;i<=n;i++){
                qj[i]=a[i]-sum[i-1];
                //printf("//%lld ",qj[i]);
                sum[i]=sum[i-1]+a[i];
                st1[0][i]=qj[i];
                nmax=max(nmax,a[i]);
            }
            //printf("%lld !!",qj[n]);
            sum2[n+1]=0;
            for(int i=n;i>=1;i--){
                qj[i]=a[i]-sum2[i+1];
                sum2[i]=sum2[i+1]+a[i];
                st2[0][i]=qj[i];
            }
            for(int i=1;i<=19;i++){
                for(int j=1;j<=n;j++){
                    if(j+(1<<i)-1>n)break;
                    st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
                    st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
                }
            }
            while(q--){
                long long b,y,tim;
                scanf("%lld%lld%lld",&b,&y,&tim);
                //if(cnt==48)printf("%lld %lld %lld\n",b,y,tim);
                long long l=0,r=n,ans=0;
                while(l<=r){
                    long long mid=(l+r)/2;
                    if(x[mid]<=y){
                        ans=mid;
                        l=mid+1;
                    }
                    else r=mid-1;
                }
                l=ans,r=ans+1;
                long long fx=1;//1右0左
                li[0]=b;
                for(int i=1;i<=2*n;i++){
                    //printf("");
                    if(fx==1){
                        if(r>n)break;
                        long long L=r,R=n,ans=-1;
                        while(L<=R){
                            long long mid=(L+R)>>1;
                            if(x[mid]-y>tim){
                                R=mid-1;
                            }
                            else if(ql1(r,mid)>b-sum[r-1]){
                                R=mid-1;
                            }
                            else L=mid+1,ans=mid;
                        }
                        //if(cnt==48 && tim==2)printf("#%lld ",ans);
                        if(ans!=-1){
                            b+=sum[ans]-sum[r-1];
                            if(ans==n)break;
                            r=ans+1;
                            tim-=(x[ans+1]-y);
                            y=x[ans+1];
                            if(tim<0)break;
                            fx=0;
                        }
                        else{
                            tim-=(x[r]-y);
                            y=x[r];
                            fx=0;
                            if(tim<0)break;
                        }
                        li[i]=b;
                    }
                    else{
                        if(l<1)break;
                        long long L=1,R=l,ans=-1;
                        while(L<=R){
                            long long mid=(L+R)>>1;
                            if(y-x[mid]>tim){
                                L=mid+1;
                            }
                            else if(ql2(mid,l)>b-sum2[l+1]){
                                L=mid+1;
                            }
                            else R=mid-1,ans=mid;
                        }
                        //printf("#%lld ",ans);
                        if(ans!=-1){
                             b+=sum2[ans]-sum2[l+1];
                             if(ans==1)break;
                            l=ans-1;
                            tim-=(y-x[ans-1]);
                            y=x[ans-1];
                            if(tim<0)break;
                            fx=1;
                        }
                        else{
                            tim-=(y-x[ans]);
                            y=x[ans];
                            fx=1;
                            if(tim<0)break;
                        }
                        li[i]=b;
                    }
                    //printf(" ! %lld ",b);
                    if(i>2 && li[i]==li[i-2])break;
                    if(b>=nmax){
                       // printf("%lld ",tim);
                        if(fx==1){
                            long long ll=r,rr=n,ans=-1;
                            while(ll<=rr){
                                long long mid=(ll+rr)/2;
                                if(x[mid]-y<=tim){
                                    ans=mid;
                                    ll=mid+1;
                                }
                                else rr=mid-1;
                            }
                            if(ans!=-1)b=b+sum[ans]-sum[r-1];
                        }
                        else{
                            long long ll=1,rr=l,ans=-1;
                            while(ll<=rr){
                                long long mid=(ll+rr)/2;
                                if(y-x[mid]<=tim){
                                    ans=mid;
                                    rr=mid-1;
                                }
                                else ll=mid+1;
                            }
                            if(ans!=-1)b=b+sum[l]-sum[ans-1];
                        }
                        break;
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
    }
    
}