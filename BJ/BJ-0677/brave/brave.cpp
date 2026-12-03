#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave2.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,q;
        scanf("%d%d",&n,&q);
        vector<int>x(n+1,0);
        vector<int>a(n+1,0);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }vector<long long>last;
        while(q--){
            int b,y;
            long long r;
            scanf("%d%d%lld",&b,&y,&r);
            int l=1,r1=n,ans=-1;
            while(((l+r1)>>1)!=l){
                int mid=(l+r1)>>1;
                if(x[mid]>y)r1=mid;
                else if(x[mid]==y){
                    ans=mid;
                    break;
                }else{
                    l=mid;
                }
            }if(ans==-1&&x[l]>y)ans=l;
            else if(ans==-1)ans=r1;
            int nxt=ans;
            int backto=ans-1;
            int face=1;
            long long timelast=r;
            long long beat=b;
            int now=y;
            while(!((beat<a[backto]&&beat<a[nxt])||(nxt>n&&face==1)||(now>x[n]&&face==1)||(backto<1&&face==-1)||(now<x[1]&&face==-1))){
                //printf("now:%d beat:%lld face:%d nxt:%d timelast:%lld backto:%d\n",now,beat,face,nxt,timelast,backto);
                if(face==1){
                    timelast-=(x[nxt]-now)*face;
                    now=x[nxt];
                    if(timelast<0)break;
                    if(beat>=a[nxt]){
                        beat+=a[nxt];
                        nxt++;
                        //printf("ko:%d beatofit:%d beat:%lld\n",nxt,a[nxt],beat);
                    }else{
                        //printf("notko:%d beatofit:%d beat:%lld\n",nxt,a[nxt],beat);
                        face*=-1;
                    }
                }else{
                    timelast-=now-x[backto];
                    now=x[backto];
                    if(timelast<0)break;
                    if(beat>=a[backto]){
                        beat+=a[backto];
                        backto--;
                        //printf("ko:%d beatofit:%d beat:%lld\n",backto,a[backto],beat);
                    }else{
                        //printf("notko:%d beatofit:%d beat:%lld\n",backto,a[backto],beat);
                        face*=-1;
                    }
                }
            }last.push_back(beat);
        }for(auto it:last){
            printf("%lld ",it);
        }printf("\n");
    }
    return 0;
}
