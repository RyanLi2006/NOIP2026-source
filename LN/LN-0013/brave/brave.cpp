#include<bits/stdc++.h>
using namespace std;
int c,t;
int q,n;
long long a[500010], d[500010];
long long ans[500010];
long long qz[500010];
long long gb[500010];
pair<pair<int,long long>,pair<long long,int>>ch[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            qz[i]=qz[i-1]+a[i];
            gb[i]=a[i]-qz[i-1];
            gb[i]=max(gb[i],gb[i-1]);
        }for(int i=1;i<=n;i++){
            scanf("%lld",&d[i]);
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%d%lld",&ch[i].first.second,&ch[i].first.first,&ch[i].second.first);
            ch[i].second.second=i;
        }sort(ch+1,ch+q+1);
        d[0]=-2e9;
        int top=0;
        for(int i=1;i<=q;i++){
            if(c==15||c==16||c==17){
                int u=upper_bound(gb+1,gb+n+1,ch[i].first.second)-gb-1;
                int bs=upper_bound(d+1,d+n+1,ch[i].first.first+ch[i].second.first)-d-1;
                int oo=min(u,bs);
                ans[ch[i].second.second]=qz[oo];
                continue;
            }
            while(d[top]<ch[i].first.first){
                top++;
            }top--;
            long long g=top;
            long long l=g+1,r=g,nd=g+1,nz=ch[i].first.first;
            int lp=0,rp=0;
            int f=1;
            long long an=ch[i].first.second;
            while(ch[i].second.first){
                if(lp&&rp)break;
                if(f){
                    if(r>=n)break;
                    if(ch[i].second.first>=d[r+1]-nz){
                        ch[i].second.first-=d[r+1]-nz;
                        nz=d[r+1];
                        if(an>=a[r+1]){
                            an+=a[r+1];
                            r++;
                            lp=0;
                        }else{
                            f=!f;
                            rp=1;
                        }
                    }else{
                        break;
                    }
                }else{
                    if(l<=1)break;
                    if(ch[i].second.first>=nz-d[l-1]){
                        ch[i].second.first-=nz-d[l-1];
                        nz=d[l-1];
                        if(an>=a[l-1]){
                            an+=a[l-1];
                            l--;
                            rp=0;
                        }else{
                            f=!f;
                            lp=1;
                        }
                    }else{
                        break;
                    }
                }
            }ans[ch[i].second.second]=an;
        }for(int i=1;i<=q;i++){
            printf("%lld ",ans[i]);
        }puts("");
    }
    return 0;
}
