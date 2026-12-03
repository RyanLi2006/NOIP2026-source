#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,tim;
bool f[500005];
struct node{
    long long pos,atk,num;
}a[500005],braver;
stack<node> l;
stack<node> r;
long long solve(long long atk_now,bool way,long long pos,long long last_time){
    node next_tar;
    if(way==1){
        if(r.empty()==1) return atk_now;
        next_tar=r.top();
    }else{
        if(l.empty()==1) return atk_now;
        next_tar=l.top();
    }
    if(f[next_tar.num]==1&&atk_now<next_tar.atk||last_time<abs(next_tar.pos-pos)){
        return atk_now;
    }
    if(atk_now>=next_tar.atk){
        if(way==1) r.pop();
        else l.pop();
        return solve(atk_now+next_tar.atk,way,next_tar.pos,last_time-abs(next_tar.pos-pos));
    }else{
        f[next_tar.num]=1;
        return solve(atk_now,!way,next_tar.pos,last_time-abs(next_tar.pos-pos));
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(long long i=1;i<=n;i++){
            scanf("%lld",&a[i].atk);
            a[i].num=i;
        }
        for(long long i=1;i<=n;i++){
            scanf("%lld",&a[i].pos);
        }
        while(q--){
            for(long long i=1;i<=n;i++){
                f[i]=0;
            }
            while(!l.empty()){
                l.pop();
            }
            while(!r.empty()){
                r.pop();
            }
            scanf("%lld%lld%lld",&braver.atk,&braver.pos,&tim);
            for(long long i=1;i<=n;i++){
                if(a[i].pos>braver.pos){
                    break;
                }
                l.push(a[i]);
            }
            for(long long i=n;i>=1;i--){
                if(a[i].pos<braver.pos){
                    break;
                }
                r.push(a[i]);
            }
            printf("%lld ",solve(braver.atk,1,braver.pos,tim));
        }
        printf("\n");
    }
    return 0;
}
