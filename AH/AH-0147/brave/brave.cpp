#include<bits/stdc++.h>
using namespace std;
long long sum[500005],c,t,n,q,a[500005],x[500005],hit,pos,tim,num[500005],ans[500005];
int erfen(){
    int l=1,r=n,mid;
    while(l<=r){
        mid=(l+r)/2;
        if(ans[mid]<=hit){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return l-1;
}
int erfen2(){
    int l=1,r=n,mid;
    while(l<=r){
        mid=(l+r)/2;
        if(x[mid]-pos<=tim){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return l-1;
}
int ef1(int l,int r){
    int mid=(l+r)/2;
    while(l<=r){
        mid=(l+r)/2;
        if(x[mid]-pos>tim){
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return l-1;
}
int ef2(int l,int r){
    int mid=(l+r)/2;
    while(l<=r){
        mid=(l+r)/2;
        if(pos-x[mid]>tim){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            num[i]=num[i-1]+a[i];
        }
        ans[1]=a[1];
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(int i=2;i<=n;i++){
            if(num[i-1]+ans[i-1]>=a[i]){
                ans[i]=ans[i-1];
            }else{
                ans[i]=a[i]-num[i-1];
            }
        }
        long long maxx=0;
        for(int i=1;i<=n;i++){
            maxx=max(maxx,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        while(q--){
            scanf("%lld%lld%lld",&hit,&pos,&tim);
            if(c<=9){
                int l=n,r=n+1,to=1;
                for(int i=1;i<=n;i++){
                    if(x[i]>pos){
                        r=i;
                        l=i-1;
                        break;
                    }
                }
                while(1){
                    if(l>=1&&r<=n&&a[l]>hit&&a[r]>hit){
                        break;
                    }
                    if(to==1){
                        if(r>=n+1) break;
                        tim-=(x[r]-pos);
                        if(tim<0) break;
                        pos=x[r];
                        if(a[r]<=hit){
                            hit+=a[r];
                            r++;
                        }else{
                            to=0;
                        }
                    }else{
                        if(l<=0) break;
                        tim-=(pos-x[l]);
                        if(tim<0) break;
                        pos=x[l];
                        if(a[l]<=hit){
                            hit+=a[l];
                            l--;
                        }else{
                            to=1;
                        }
                    }
                }
                printf("%lld",hit);
            }else if(c>=15&&c<=17){
                int kk1=erfen(),kk2=erfen2();
                printf("%lld",min(num[kk1]+hit,num[kk2]+hit));
            }else if(c>=10&&c<=12){
                long long l=1,r=n,to=1,mid;
                while(l<=r){
                    mid=(l+r)/2;
                    if(x[mid]<=pos){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                swap(l,r);
                while(1){
                    if(l>=1&&r<=n&&a[l]>hit&&a[r]>hit){
                        break;
                    }
                    if(to==1){
                        if(r>=n+1) break;
                        tim-=(x[r]-pos);
                        if(tim<0) break;
                        pos=x[r];
                        if(a[r]<=hit){
                            hit+=a[r];
                            r++;
                        }else{
                            to=0;
                        }
                    }else{
                        if(l<=0) break;
                        tim-=(pos-x[l]);
                        if(tim<0) break;
                        pos=x[l];
                        if(a[l]<=hit){
                            hit+=a[l];
                            l--;
                        }else{
                            to=1;
                        }
                    }
                    if(hit>=maxx){
                        if(to==1){
                            if(r<=n){
                                int kkk=ef1(r,n);
                                hit+=(sum[kkk]-sum[r-1]);
                            }
                        }else{
                            if(l>=1){
                                int kkk=ef2(1,l);
                                hit+=(sum[l]-sum[kkk-1]);
                            }
                        }
                        break;
                    }
                }
                printf("%lld",hit);
            }
            if(q!=0){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
