#include<bits/stdc++.h>
#define mid ((l+r)/2)
#define int long long
using namespace std;

namespace YJR{
int read(){
    int ret=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
    while(isdigit(ch)) ret=ret*10+ch-'0',ch=getchar();
    return ret*f;
}

int T,n,q,dm[600005],x[600005];

namespace subBC{
    int sum[600005],dis[600005],cnt;
    pair<int,int> ned[600005];
    bool cmp(const pair<int,int> a,const pair<int,int> b){
        return a.first<b.first;
    }
    void solve(){
        cnt=0;
        for(int i=1;i<=n;i++)
            sum[i]=dm[i]+sum[i-1];
        for(int i=2;i<=n;i++)
            dis[i]=dis[i-1]+x[i]-x[i-1];
        ned[++cnt]={dm[1],1};
        for(int i=2;i<=n;i++){
            if(dm[i]-sum[i-1]>ned[cnt].first) ned[++cnt]={dm[i]-sum[i-1],i};
            else ned[cnt].second=i;
        }
        // for(int i=1;i<=cnt;i++){
        //     cerr<<ned[i].first<<' '<<ned[i].second;
        // }
        while(q--){
            int b=read(),y=read(),r=read();
            int ly=upper_bound(dis+1,dis+1+n,r-(x[1]-y))-dis-1;
            int lb=upper_bound(ned+1,ned+1+cnt,make_pair(b,0),cmp)-ned-1;
            // cerr<<ly<<' '<<lb<<endl;
            printf("%lld ",b+sum[min(ly,ned[lb].second)]);
        }
    }
    namespace subB{
        int rsum[600005],rcnt,rdis[600005];
        pair<int,int> rned[600005];
        void solve(){
            cnt=0;
            for(int i=1;i<=n;i++)
                sum[i]=dm[i]+sum[i-1];
            for(int i=2;i<=n;i++)
                dis[i]=dis[i-1]+x[i]-x[i-1];
            ned[++cnt]={dm[1],1};
            for(int i=2;i<=n;i++){
                if(dm[i]-sum[i-1]>ned[cnt].first) ned[++cnt]={dm[i]-sum[i-1],i};
                else ned[cnt].second=i;
            }
            rcnt=0;
            rsum[n+1]=0;
            for(int i=n;i;i--)
                rsum[i]=dm[i]+rsum[i+1];
            rdis[n]=0;
            for(int i=n-1;i;i--)
                rdis[i]=rdis[i+1]+x[i+1]-x[i];
            rned[++cnt]={dm[n],n};
            for(int i=n-1;i;i--){
                if(dm[i]-rsum[i+1]>ned[cnt].first) rned[++cnt]={dm[i]-rsum[i+1],i};
                else rned[cnt].second=i;
            }
            reverse(rned+1,rned+1+cnt);
            while(q--){
                int b=read(),y=read(),r=read();
                int pos=upper_bound(x+1,x+1+n,y)-x;
                r-=(x[pos]-y);
                if(r<0){
                    printf("%lld ",b);
                    continue;
                }
                int ul=pos-1,ur=pos,op=1;
                while(1){
                    if(b<dm[ur]&&b<dm[ul]) break;
                    if(op==1){
                        int ly=upper_bound(dis+1,dis+1+n,r)-dis-1;
                        int lb=upper_bound(ned+1,ned+1+cnt,make_pair(b,0),cmp)-ned-1;

                    }else{
                        // cerr<<0<<' ';
                        if(b>=dm[ul]){
                            b+=dm[ul]; //cerr<<ul<<' ';
                            if(r>=x[ul]-x[ul-1]){
                                ul--;
                                r-=(x[ul+1]-x[ul]);
                            }else break;
                        }else{
                            op=-op;
                            if(r>=(x[ur]-x[ul])){
                                r-=(x[ur]-x[ul]);
                            }else break;
                        }
                    }
                }
                printf("%lld ",b);
            } 
        }
    }    
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _=read();T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) dm[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        x[0]=-1e18,x[n+1]=1e18;
        if(_==15||_==16||_==17) subBC::solve();
        // else if(_>9) subBC::subB::solve();
        else while(q--){
            int b=read(),y=read(),r=read();
            int pos=upper_bound(x+1,x+1+n,y)-x;
            //cerr<<pos;
            r-=(x[pos]-y);
            if(r<0){
                printf("%lld ",b);
                continue;
            }
            int ul=pos-1,ur=pos,op=1;
            while(1){
                if(b<dm[ur]&&b<dm[ul]) break;
                if(op==1){
                    if(b>=dm[ur]){
                        b+=dm[ur];  //cerr<<ur<<' ';
                        if(r>=x[ur+1]-x[ur]){
                            ur++;
                            r-=(x[ur]-x[ur-1]);
                        }else break;
                    }else{
                        op=-op;
                        if(r>=(x[ur]-x[ul])){
                            r-=(x[ur]-x[ul]);
                        }else break;
                    }
                }else{
                    // cerr<<0<<' ';
                    if(b>=dm[ul]){
                        b+=dm[ul]; //cerr<<ul<<' ';
                        if(r>=x[ul]-x[ul-1]){
                            ul--;
                            r-=(x[ul+1]-x[ul]);
                        }else break;
                    }else{
                        op=-op;
                        if(r>=(x[ur]-x[ul])){
                            r-=(x[ur]-x[ul]);
                        }else break;
                    }
                }
            }
            printf("%lld ",b);
        } 
        printf("\n");
    }
    return 0;
}
}

signed main(){return YJR::main();}
//g++ -O2 -std=c++14 -static brave.cpp -o brave