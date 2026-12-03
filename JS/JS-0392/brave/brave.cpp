#include<bits/stdc++.h>
using namespace std;
int c,T;
long long n,q;
struct node{
    long long x,a;
}m[500010];
long long sum[500010];
long long sum1[500010];
long long cnt[500010];
long long cnt1[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>m[i].a;
            sum[i]=sum[i-1]+m[i].a;
            cnt[i]=max(cnt[i-1],m[i].a-sum[i-1]);
        }
        for(int i=n;i>=1;i--){
            sum1[i]=sum1[i+1]+m[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>m[i].x;
        }
        while(q--){
            long long b,y,t;
            cin>>b>>y>>t;
            if(y>m[n].x){
                cout<<b<<' ';
                continue;
            }
            if(y<m[1].x){
                long long l=1,r=n;
                long long k=0;
                while(l<=r){
                    long long mid=(l+r)/2;
                    if(m[mid].x<=y+t){
                        l=mid+1;
                        k=mid;
                    }else{
                        r=mid-1;
                    }
                }
                l=1,r=n;
                long long k1=0;
                while(l<=r){
                    long long mid=(l+r)/2;
                    if(cnt[mid]<=b){
                        l=mid+1;
                        k1=mid;
                    }else{
                        r=mid-1;
                    }
                }
                cout<<sum[min(k1,k)]+b<<' ';
                continue;
            }
            long long l=1,r=n;
            long long k=-1;
            while(l<=r){
                long long mid=(l+r)/2;
                if(m[mid].x>y){
                    r=mid-1;
                    k=mid;
                }else{
                    l=mid+1;
                }
            }
            for(int i=1;i<=n;i++)cnt1[i]=0;
            for(int i=k;i<=n;i++){
                cnt1[i]=max(cnt1[i-1],m[i].a-sum[i-1]+sum[k-1]);
            }
            cnt1[k-1]=m[k-1].a;
            for(int i=k-2;i>=1;i--){
                cnt1[i]=max(cnt1[i+1],m[i].a-sum1[i+1]+sum1[k]);
            }
            long long ll=k-1;
            long long rr=k;
            bool flag=true;
            bool xx=0;
            while(t>0&&ll>=1&&rr<=n){
                long long bb=b;
                if(flag){
                    l=rr,r=n;k=rr-1;
                    while(l<=r){
                        long long mid=(l+r)/2;
                        if(m[mid].x<=y+t){
                            l=mid+1;
                            k=mid;
                        }else{
                            r=mid-1;
                        }
                    }
                    l=rr,r=n;
                    long long kk=rr-1;
                    while(l<=r){
                        long long mid=(l+r)/2;
                        if(cnt1[mid]<=b){
                            l=mid+1;
                            kk=mid;
                        }else{
                            r=mid-1;
                        }
                    }
                    if(k<=kk){
                        b+=sum[k]-sum[rr-1];
                        rr=k+1;
                        y=m[k+1].x;break;
                    }else{
                        b+=sum[kk]-sum[rr-1];
                        t-=m[kk+1].x-m[rr-1].x;
                        rr=kk+1;y=m[kk+1].x;
                    }
                }else{
                    l=1,r=ll;k=ll+1;
                    while(l<=r){
                        long long mid=(l+r)/2;
                        if(m[mid].x>=y-t){
                            r=mid-1;
                            k=mid;
                        }else{
                            l=mid+1;
                        }
                    }
                    l=1,r=ll;
                    long long kk=ll+1;
                    while(l<=r){
                        long long mid=(l+r)/2;
                        if(cnt1[mid]<=b){
                            r=mid-1;
                            kk=mid;
                        }else{
                            l=mid+1;
                        }
                    }
                    if(k>=kk){
                        b+=sum1[k]-sum1[ll+1];
                        ll=k-1;y=m[k-1].x;break;
                    }else{
                        b+=sum1[kk]-sum1[ll+1];
                        t+=m[kk-1].x-m[ll+1].x;
                        ll=kk-1;y=m[kk-1].x;
                    }
                }
                flag=!flag;
                if(bb==b){
                    if(xx==1)break;
                    xx=1;
                }else xx=0;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
