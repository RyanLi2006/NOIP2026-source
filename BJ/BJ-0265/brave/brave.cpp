#include<bits/stdc++.h>
using namespace std;
const int N=500005;
long long c,t;
long long n,m;
long long att[N],site[N];
vector<long long>a,s;
long long atta,sit,tim;
bool chao;
long long fin(long long x){
    long long l=1,r=n;
    for(;;){
        if(l>=r) break;
        long long mid=(l+r)>>1;
        if(site[mid]<=x) l=mid+1;
        else r=mid;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    a.push_back(0);
    s.push_back(0);
    for(long long tt=1;tt<=t;tt++){
        scanf("%lld%lld",&n,&m);
        for(long long i=1;i<=n;i++){
            scanf("%lld",&att[i]);
        }
        for(long long i=1;i<=n;i++){
            scanf("%lld",&site[i]);
        }
        for(long long i=1;i<=m;i++){
            scanf("%lld%lld%lld",&atta,&sit,&tim);
            if(sit>site[n]){
                printf("%lld ",atta);
                continue;
            }
            for(;a.size()>1;){
                a.erase(a.begin()+1);
                s.erase(s.begin()+1);
            }
            for(long long j=1;j<=n;j++){
                a.push_back(att[j]);
                s.push_back(site[j]);
            }
            long long man=fin(sit);
            chao=1;
            long long flag=0;
            for(;;){
                if(chao==1){
                    if(s[man]-sit>tim){
                        break;
                    }
                    tim-=s[man]-sit;
                    sit=s[man];
                    if(atta>=a[man]){
                        atta+=a[man];
                        a.erase(a.begin()+man);
                        s.erase(s.begin()+man);
                        if(a.size()==man) break;
                        flag=0;
                    }
                    else{
                        man--;
                        chao=!chao;
                        if(man==0) break;
                        flag++;
                    }
                }
                else{
                    if(sit-s[man]>tim){
                        break;
                    }
                    tim-=sit-s[man];
                    sit=s[man];
                    if(atta>=a[man]){
                        atta+=a[man];
                        a.erase(a.begin()+man);
                        s.erase(s.begin()+man);
                        man--;
                        if(man==0) break;
                        flag=0;
                    }
                    else{
                        man++;
                        chao=!chao;
                        if(man==a.size()) break;
                        flag++;
                    }
                }
                if(flag>=2) break;
            }
            printf("%lld ",atta);
        }
        printf("\n");
        //printf("      %lld\n",tt);
    }
    return 0;
}
