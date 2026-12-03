#include<bits/stdc++.h>
#define int long long
using namespace std;
int in(){
    int x=0,f=1;
    char c=getchar_unlocked();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar_unlocked();
    }
    while(c>='0' && c<='9') x=(x<<1)+(x<<3)+(c-'0'),c=getchar_unlocked();
    return x*f;
}
const int N=5e5+5;
int cid,_,n,q,mx;
int a[N],x[N],sum[N],st1[19][N],st2[19][N],lg[N];
int ask1(int l,int r){
    int gl=lg[r-l+1];
    return max(st1[gl][l],st1[gl][r-(1<<gl)+1]);
}
int ask2(int l,int r){
    int gl=lg[r-l+1];
    return max(st2[gl][l],st2[gl][r-(1<<gl)+1]);
}
void work(){
    n=in(),q=in(); mx=0;
    for(int i=1;i<=n;i++) a[i]=in(),mx=max(mx,a[i]);
    for(int i=1;i<=n;i++) x[i]=in();
    sum[0]=0;
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int j=0;j<19;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            if(j==0) st1[j][i]=a[i]-sum[i-1];
            else st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
            if(j==0) st2[j][i]=a[i]+sum[i];
            else st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
        }
    }
    a[n+1]=a[0]=1e18;
    while(q--){
        int bj=in(),yj=in(),rj=in(); // bj is the power
        signed l=1,r=n,flag=0;
        int res=0;
        while(l<=r){
            int mid=(l+r)>>1;
            if(x[mid]<yj) l=mid+1,res=mid;
            else r=mid-1;
        }
        if(res==n){
            cout<<bj<<' ';
            continue;
        }
        int jobl=res+1,jobr=res,op=0;
        while(flag<2){
            if(bj<a[jobl-1] && bj<a[jobr+1]) break;
            op^=1;
            if(op==1){ // go to right
                if(jobr==n){
                    flag++;
                    continue;
                }
                int need=bj-sum[jobr];
                l=jobr+1,r=n,res=n+1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(ask1(jobr+1,mid)>need) res=mid,r=mid-1;
                    else l=mid+1;
                }
                if(res==n+1){
                    l=jobr+1,r=n,res=-1;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(x[mid]-yj<=rj) res=mid,l=mid+1;
                        else r=mid-1;
                    }
                    if(res!=-1) bj+=sum[res]-sum[jobr];
                    break;
                }
                flag=0;
                int dis=x[res]-yj;
                if(dis>=rj){
                    l=jobr+1,r=res-1,res=-1;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(x[mid]-yj<=rj) res=mid,l=mid+1;
                        else r=mid-1;
                    }
                    if(res!=-1) bj+=sum[res]-sum[jobr];
                    break;
                }
                rj-=dis,yj=x[res];
                bj+=sum[res-1]-sum[jobr],jobr=res-1;
            }
            else{ // go to left
                if(jobl==1){
                    flag++;
                    continue;
                }
                int need=bj+sum[jobl-1];
                l=1,r=jobl-1,res=0;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(ask2(mid,jobl-1)>need) res=mid,l=mid+1;
                    else r=mid-1;
                }
                if(res==0){
                    int l=1,r=jobl-1,res=-1;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(yj-x[mid]<=rj) res=mid,r=mid-1;
                        else l=mid+1;
                    }
                    if(res!=-1) bj+=sum[jobl-1]-sum[res-1];
                    break;
                }
                flag=0;
                int dis=yj-x[res];
                if(dis>=rj){
                    l=res+1,r=jobl-1,res=-1;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(yj-x[mid]<=rj) res=mid,r=mid-1;
                        else l=mid+1;
                    }
                    if(res!=-1) bj+=sum[jobl-1]-sum[res-1];
                    break;
                }
                rj-=dis,yj=x[res];
                bj+=sum[jobl-1]-sum[res],jobl=res+1;
            }
        }
        printf("%lld ",bj);
    }
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<=N-5;i++) lg[i]=lg[i>>1]+1;
    cid=in(),_=in();
    while(_--) work();
    return 0;
}
