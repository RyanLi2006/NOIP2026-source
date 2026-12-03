#include<iostream>
#include<cmath>

using namespace std;

const long long MAXN=1e6+10;
struct node{
    long long pos;
    long long a;
};
node m[MAXN];
long long sum[MAXN],st[MAXN][60],lg[MAXN];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(long long i=0;i<25;i++){
        for(long long j=(1<<i);j<MAXN-2&&j<(1<<(i+1));j++){
            lg[j]=i;
        }
    }

    long long c,t;
    cin>>c>>t;

    while(t--){
        long long n,q;
        cin>>n>>q;
        for(int i=0;i<n;i++)cin>>m[i].a;
        for(int i=0;i<n;i++)cin>>m[i].pos;

        for(int i=0;i<n;i++)st[i][0]=m[i].a;
        for(long long i=1;(1<<i)<n;i++){
            for(long long j=0;j+(1<<i)<=n;j++){
                st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
            }
        }
        sum[0]=m[0].a;
        for(int i=1;i<n;i++)sum[i]=sum[i-1]+m[i].a;
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            int l=0,R=n;
            while(l<R-1){
                int mid=(l+R)>>1;
                if(m[mid].pos>y){
                    l=mid;
                }else{
                    R=mid;
                }
            }
            if(r<m[l].pos-y){
                cout<<b;
                continue;
            }
            long long t=l;
            r-=(m[l].pos-y);while(l<n){
            int k=lg[n];
            while(k>=0&&st[l][k]>b)k--;
            if(k!=-1){
                l+=1<<k;
                while(k+1){
                    if(st[l][k]<=b)l+=1<<k;
                    k--;
                }
            }
            //if(l==0)t=0;
            //else t=-sum[l-1];
            if(m[l].pos-m[t].pos>r){
                y=m[t].pos+r;l=0;R=n;
                while(l<R-1){
                    int mid=(l+R)>>1;
                if(m[mid].pos>y){
                    l=mid;
                }else{
                    R=mid;
                }
                if(t!=0)cout<<b-sum[t-1]+sum[l-1]<<endl;
                else cout<<b+sum[l-1];
                continue;
                }
            }
            b+=sum[l-1]+sum[t];
            if(m[l].a>b){cout<<b<<endl;continue;}}
        }
    }

    return 0;
}
