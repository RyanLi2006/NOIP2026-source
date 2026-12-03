#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[214514],b[214514];
void solve(int task){
    int n,q;
    scanf("%lld%lld",&n,&q);
    for(int i=0;i<n;i++){
        scanf("%lld",&a[i]);
    }
    for(int i=0;i<n;i++){
        scanf("%lld",&b[i]);
    }
    while(q--){
        int time,att,pos,f=n,t=n-1,c=1;
        scanf("%lld%lld%lld",&att,&pos,&time);
        for(int i=0;i<n;i++){
            if(b[i]>pos){
                f=i,t=i-1;
                break;
            }
        }
        while(1){
            if((f==n&&c==1)||(t==-1&&c==-1)||(f!=n&&t!=-1&&a[f]>att&&a[t]>att)){
                printf("%lld ",att);
                break;
            }
            if(c==1){
                time-=abs(pos-b[f]);
                if(time<0){
                    printf("%lld ",att);
                    break;
                }
                pos=b[f];
                if(att>=a[f]){
                    att+=a[f];
                    f++;
                }
                else{
                    c*=-1;
                }
            }
            else{
                time-=abs(pos-b[t]);
                if(time<0){
                    printf("%lld ",att);
                    break;
                }
                pos=b[t];
                if(att>=a[t]){
                    att+=a[t];
                    t--;
                }
                else{
                    c*=-1;
                }
            }
        }
    }
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
 freopen("brave.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--){
    solve(c);}
}
