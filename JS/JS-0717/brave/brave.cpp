#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int n,q,a[N],b[N];
ll pr[N],rpr[N];
pair<int,ll>p[N],rp[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    scanf("%d%d",&t,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%d",b+i);
        for(int i=1;i<=n;i++)scanf("%d",a+i);
        a[0]=a[1],a[n+1]=a[n];
        priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>pq;
        ll pre=0;
        for(int i=1;i<=n;i++){
            while(!pq.empty()){
                auto c=pq.top();
                if(c.first+pre>=b[i])break;
                pq.pop();
                p[c.second]=make_pair(i,c.first+pre-b[c.second]);
            }pq.push(make_pair(b[i]-pre,i));
            pr[i]=(pre+=b[i]);
        }while(!pq.empty()){
            auto c=pq.top();
            pq.pop();
            p[c.second]=make_pair(n+1,c.first+pre-b[c.second]);
        }pre=0;
        for(int i=n;i>=1;i--){
            while(!pq.empty()){
                auto c=pq.top();
                if(c.first+pre>=b[i])break;
                pq.pop();
                rp[c.second]=make_pair(i,c.first+pre-b[c.second]);
            }pq.push(make_pair(b[i]-pre,i));
            rpr[i]=(pre+=b[i]);
        }while(!pq.empty()){
            auto c=pq.top();
            pq.pop();
            rp[c.second]=make_pair(0,c.first+pre-b[c.second]);
        }pr[0]=0,pr[n+1]=pr[n];
        rpr[n+1]=0,rpr[0]=rpr[1];
        while(q--){
            ll bj,x,rj;
            scanf("%lld%lld%lld",&bj,&x,&rj);
            int pos=lower_bound(a+1,a+n+1,x)-a;
            int l=pos-1,r=pos;
            ll nt=a[pos]-x;
            bool dir=true;
            while(nt<=rj){
                if(dir&&pos>n||!dir&&pos<1)break;
                if(bj>=b[pos]){
                    if(dir){
                        if(nt+a[p[pos].first]-a[pos]>rj){
                            int npos=lower_bound(a+1,a+n+1,a[pos]+(rj-nt))-a;
                            bj+=pr[npos-1]-pr[pos-1];
                            if(a[npos]-a[pos]<=rj-nt)bj+=b[npos];
                            break;
                        }else{
                            nt+=a[p[pos].first]-a[pos];
                            bj+=p[pos].second;
                            r=p[pos].first;
                        }pos=p[pos].first;
                    }else{
                        if(nt+a[pos]-a[rp[pos].first]>rj){
                            int npos=lower_bound(a+1,a+n+1,a[pos]-(rj-nt))-a;
                            bj+=rpr[npos+1]-rpr[pos+1];
                            if(a[pos]-a[npos]<=rj-nt)bj+=b[npos];
                            break;
                        }else{
                            nt+=a[pos]-a[rp[pos].first];
                            bj+=rp[pos].second;
                            l=rp[pos].first;
                        }pos=rp[pos].first;
                    }
                }else{
                    if(b[l]>bj&&b[r]>bj)break;
                    dir=!dir;
                    if(dir){
                        nt+=a[r]-a[pos];
                        pos=r;
                    }else{
                        nt+=a[pos]-a[l];
                        pos=l;
                    }
                }
            }printf("%lld ",bj);
        }printf("\n");
    }return 0;
}