#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+10;
int num[maxn],pos[maxn];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T,n,Q,l,r,curr,last,mode;
    scanf("%d %d",&c,&T);
    long long b,remain;int update;
    while(T--){
        scanf("%d %d",&n,&Q);
        for(int i=1;i<=n;i++)scanf("%d",&num[i]);
        for(int i=1;i<=n;i++)scanf("%d",&pos[i]);
        while(Q--){
            scanf("%lld %d %lld",&b,&curr,&remain);
            r=upper_bound(pos+1,pos+n+1,curr)-pos;
            
            if(r<=n){
                if(n==1)
                    {if(pos[1]-curr<=remain&&num[1]<=b)b+=num[1];}
                else {
                    remain-=pos[r]-curr;
                    mode=0;l=r-1;
                    update=2;
                    while(remain>=0&&update){
                        update--;
                        if(mode==0){
                            //向右
                            while(remain>=0&&r<=n&&num[r]<=b){
                                b+=num[r];r++;
                                update++;remain-=pos[r]-pos[r-1];
                            }
                            if(r==n+1)break;
                        }
                        else {
                            while(l>=1&&remain>=0&&num[l]<=b){
                                b+=num[l];l--;
                                update++;remain-=pos[l+1]-pos[l];
                            }
                            if(l==0)break;
                        }
                        remain-=pos[r]-pos[l];
                        mode^=1;
                    }

                }
            }
            printf("%lld ",b);
        }
        printf("\n");
        
    }
    //1:44 +15
    fclose(stdin);fclose(stdout);
}