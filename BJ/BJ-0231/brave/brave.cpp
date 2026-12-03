#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
long long a[N],x[N],b[N],y[N],R[N],sum[N],las[N],pre[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        
        for(int i=1;i<=q;i++){
            scanf("%lld %lld %lld",&b[i],&y[i],&R[i]);
        }
        sum[0]=0;
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        if(c==15||c==16||c==17){
            int lim=a[1]*2;
            pre[1]=1;
            las[1]=1;
            for(int i=2;i<=n;i++){
                if(lim>=a[i]){
                    pre[i]=pre[i-1];
                    las[pre[i]]=i;
                    lim+=a[i];
                }
                else{
                    lim=a[i]*2;
                    pre[i]=i;
                    las[i]=i;
                }
            }
            for(int i=1;i<=q;i++){
                if(b[i]>=a[1]){
                    int now=1,flag=0;
                    for(;now<=n;){
                        if(b[i]>=a[now]){
                            int rr=las[pre[now]];
                            long long d=x[rr]-y[i];
                            if(d>R[i]){
                                flag=1;
                                break;
                            }
                            R[i]-=d;
                            b[i]+=(sum[rr]-sum[now-1]);
                            y[i]=x[rr];
                            now=rr+1;
                        }
                        else{
                            break;
                        }
                    }
                    if(flag==1){
                        int l=0,r=n+1,tot;
                        y[i]+=R[i];
                        while(l<=r){
                            int mid=(l+r)>>1;
                            if(x[mid]<=y[i]){
                                tot=mid;
                                l=mid+1;
                            }
                            else{
                                r=mid-1;
                            }
                        }
                        b[i]+=(sum[tot]-sum[now-1]);
                    }
                }
                if(i==q){
                    printf("%lld",b[i]);
                }
                else{
                    printf("%lld ",b[i]);
                }
            }
            printf("\n");
            continue;
        }
        if(c==3||c==10||c==11||c==12){
            a[0]=0;
            x[0]=-1e15;
            a[n+1]=0;
            x[n+1]=1e15;
            for(int i=1;i<=q;i++){
                int l=0,r=n+1;
                int cnt=0;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(x[mid]<=y[i]){
                        cnt=mid;
                        l=mid+1;
                    }
                    else{
                        r=mid-1;
                    }
                }
                l=cnt,r=cnt+1;
                // cout<<":"<<l<<" "<<r<<endl;
                int fa=1;
                for(int j=1;j<=30;j++){
                    // cout<<";"<<endl;
                    if((a[l]==0||b[i]<a[l])&&(a[r]==0||b[i]<a[r])) break;
                    if((r>n&&fa==1)||(l<1&&fa==0))break;
                    if(fa==1){
                        if(b[i]>=a[r]){
                            long long d=x[r]-y[i];
                            if(d>R[i]) break;
                            R[i]-=d;
                            y[i]=x[r];
                            b[i]+=a[r];
                            r++;
                        }
                        else{
                            fa=0;
                            long long d=x[r]-y[i]+x[r]-x[l];
                            if(d>R[i]) break;
                            R[i]-=d;
                            y[i]=x[l];
                            b[i]+=a[l];
                            l--;
                        }
                    }
                    else{
                        if(b[i]>=a[l]){
                            long long d=y[i]-x[l];
                            if(d>R[i]) break;
                            R[i]-=d;
                            y[i]=x[l];
                            b[i]+=a[l];
                            l--;
                        }
                        else{
                            fa=1;
                            long long d=y[i]-x[l]+x[r]-x[l];
                            if(d>R[i]) break;
                            R[i]-=d;
                            y[i]=x[r];
                            b[i]+=a[r];
                            r++;
                        }
                    }
                }
                if(b[i]>=30&&!((a[l]==0||b[i]<a[l])&&(a[r]==0||b[i]<a[r]))&&!((r>n&&fa==1)||(l<1&&fa==0))){
                    if(fa==1){
                        y[i]+=R[i];
                        int ll=0,rr=n+1,tot2;
                        while(ll<=rr){
                            
                            int mid=(ll+rr)>>1;
                            // cout<<";"<<mid<<" "<<ll<<" "<<rr<<endl;
                            if(x[mid]<=y[i]){
                                tot2=mid;
                                ll=mid+1;
                            }
                            else{
                                rr=mid-1;
                            }
                        }
                        if(tot2<r){

                        }
                        else{
                            b[i]+=(sum[tot2]-sum[r-1]);
                        }
                        
                    }
                    else{
                        y[i]-=R[i];
                        int ll=0,rr=n+1,tot2;
                        while(ll<=rr){
                            int mid=(ll+rr)>>1;
                            // cout<<":"<<mid<<endl;
                            if(x[mid]<=y[i]){
                                tot2=mid;
                                ll=mid+1;
                            }
                            else{
                                rr=mid-1;
                            }
                        }
                        if(tot2>=l){

                        }
                        else {
                            b[i]+=(sum[l]-sum[tot2]);
                        }
                        
                    }
                    
                }
                if(i==q){
                    printf("%lld",b[i]);
                }
                else{
                    printf("%lld ",b[i]);
                }
            }
            printf("\n");
            for(int i=1;i<=n;i++){
                sum[i]=0;
            }
            continue;
        }
        a[0]=0;
        x[0]=-1e15;
        a[n+1]=0;
        x[n+1]=1e15;
        for(int i=1;i<=q;i++){
            int l=0,r=n+1;
            int cnt=0;
            while(l<=r){
                int mid=(l+r)>>1;
                if(x[mid]<=y[i]){
                    cnt=mid;
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }
            l=cnt,r=cnt+1;
            // cout<<":"<<l<<" "<<r<<endl;
            int fa=1;
            for(int j=1;j<=n;j++){
                if((a[l]==0||b[i]<a[l])&&(a[r]==0||b[i]<a[r])) break;
                if((r>n&&fa==1)||(l<1&&fa==0))break;
                if(fa==1){
                    if(b[i]>=a[r]){
                        long long d=x[r]-y[i];
                        if(d>R[i]) break;
                        R[i]-=d;
                        y[i]=x[r];
                        b[i]+=a[r];
                        r++;
                    }
                    else{
                        fa=0;
                        long long d=x[r]-y[i]+x[r]-x[l];
                        if(d>R[i]) break;
                        R[i]-=d;
                        y[i]=x[l];
                        b[i]+=a[l];
                        l--;
                    }
                }
                else{
                    if(b[i]>=a[l]){
                        long long d=y[i]-x[l];
                        if(d>R[i]) break;
                        R[i]-=d;
                        y[i]=x[l];
                        b[i]+=a[l];
                        l--;
                    }
                    else{
                        fa=1;
                        long long d=y[i]-x[l]+x[r]-x[l];
                        if(d>R[i]) break;
                        R[i]-=d;
                        y[i]=x[r];
                        b[i]+=a[r];
                        r++;
                    }
                }
            }
            if(i==q){
                printf("%lld",b[i]);
            }
            else{
                printf("%lld ",b[i]);
            }
        }
        printf("\n");
        for(int i=1;i<=n;i++){
            sum[i]=0;
        }
    }
    return 0;
}
