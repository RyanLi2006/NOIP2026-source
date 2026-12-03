#include<iostream>
#include<cstdio>
#include<cstring>
#define ll long long
using namespace std;
struct node{
    int l,r;
}tre[2000010];
struct edg{
    int id;
    ll v;
}b[2000010];
int c,n,q,T;
ll x[500010],a[500010],sum[500010],t,y,r;
bool dir;
void build(int d,int l1,int r1){
 //   cout<<d<<" "<<l1<<" "<<r1<<endl;
    if(l1==r1){
        b[d]=edg{l1,a[l1]};
        return ;
    }
    int mid=(l1+r1)/2;
    tre[1]=node{1,n+2};
    tre[d*2]=node{l1,mid};
    build(d*2,l1,mid);
    tre[d*2+1]=node{mid+1,r1};
    build(d*2+1,mid+1,r1);
    if(b[d*2+1].v>b[d*2].v) b[d]=b[d*2+1];
    else b[d]=b[d*2];
}
edg find_max(int d,int l1,int r1){
    int l2=tre[d].l,r2=tre[d].r,mid2=(l2+r2)/2;
   // cout<<d<<" "<<l1<<" "<<r1<<" "<<l2<<" "<<r2<<endl;
    if(tre[d].l>r1||tre[d].r<l1) return edg{-1,-1};
    if(tre[d].l>=l1&&tre[d].r<=r1) return b[d];
    edg t1=find_max(d*2,l1,r1),t2=find_max(d*2+1,l1,r1);
    if(t2.v>t1.v) return t2;
    else return t1;
}
int lf(long long i,long long att){
    int l=1,r=i-1;
    while(l<r){
        int mid=(l+r+1)/2;
        if(find_max(1,mid,i-1).v<=att) r=mid-1;
        else l=mid;
    }
    return l;
}
int rf(long long i,long long att){
    int l=i+1,r=n+2;
    while(l<r){
        int mid=(l+r)/2;
        if(find_max(1,i+1,mid).v<=att) l=mid+1;
        else r=mid;
    }
    return r;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        dir=1;
        memset(sum,0,sizeof(sum));
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i+1];
        for(int i=1;i<=n;i++) cin>>x[i+1];
        for(int i=2;i<=n+2;i++) sum[i]=sum[i-1]+a[i];
        a[1]=a[n+2]=x[n+2]=3000000000000000000;
        x[1]=-x[n+2];
      //              cout<<1<<endl;
        build(1,1,n+2);
        while(q--){
            cin>>t>>y>>r;
            int i,pri;
            int lll=1,rrr=n+2;
            while(lll<rrr){
                int mid=(lll+rrr)/2;
                if(x[mid]>=y) rrr=mid;
                else lll=mid+1;
            }
            i=lll;
            if(r<x[i]-y){
                cout<<t<<" ";
                continue;
            }
            r-=(x[i]-y);
            y=x[i];
            if(a[i]<=t){
                t+=a[i];
                rrr=lll=i;
                if(r==0){
                    cout<<t<<" ";
                    continue;
                }
            } else {
                if(r==0){
                    cout<<t<<" ";
                    continue;
                }
                rrr=i-1;
                pri=i;
                while(true){
                    int tt=lf(i,t);
                   // cout<<tt<<" "<<i<<" "<<t<<endl;
                    if(r<y-x[tt]){
                        ll i1=tt,i2=i;
                        while(i1<i2){
                            int mid=(i1+i2)/2;
                            if(x[i]-x[mid]<=r) i2=mid;
                            else i1=mid+1;
                        }
                        r=0;
                        t+=max((ll)0,sum[lll-1]-sum[i2-1]);
                        break;
                    } else {
                        r-=(y-x[tt]);
                        t+=max((ll)0,sum[lll-1]-sum[tt]);
                        lll=min(lll,tt+1);
                    }
                    i=tt;
                    y=x[tt];
                    if(t<a[i]) break;
                }
                if(r==0){
                    cout<<t<<" ";
                    continue;
                }
            }

            while(r>0){
                    int prl=lll,prr=rrr;
                while(true){
                    int tt=rf(i,t);
                    if(r<=0) break;
                    if(r<x[tt]-y){
                        ll i1=i,i2=tt;
                        while(i1<i2){
                            int mid=(i1+i2+1)/2;
                            if(x[mid]-x[i]<=r) i1=mid;
                            else i2=mid-1;
                        }
                        r=0;
                       // cout<<i1<<endl;
                        t+=max((ll)0,sum[i1]-sum[rrr]);
                        break;
                    } else {
                        r-=(x[tt]-y);
                        y=x[tt];
                        t+=max((ll)0,sum[tt-1]-sum[rrr]);
                        rrr=max(rrr,tt-1);
                    }
                    if(t<a[i]) break;
                    i=tt;
                    y=x[i];
                }
                if(r==0) break;
                while(true){
                    if(t<a[i]) break;
                    if(r<=0) break;
                    int tt=lf(i,t);
                    if(r<y-x[tt]){
                        ll i1=tt,i2=i;
                        while(i1<i2){
                            int mid=(i1+i2)/2;
                            if(x[i]-x[mid]<=r) i2=mid;
                            else i1=mid+1;
                        }
                        r=0;
                        t+=max((ll)0,sum[lll-1]-sum[i2-1]);
                        break;
                    } else {
                        r-=(y-x[tt]);
                        t+=max((ll)0,sum[lll-1]-sum[tt]);
                        lll=min(lll,tt+1);
                    }
                    if(t<a[i]) break;
                    i=tt;
                    y=x[i];
                }
                if(prr==rrr&&prl==lll) break;
            }
            cout<<t<<" ";
        }
        cout<<endl;

    }
    return 0;
}
