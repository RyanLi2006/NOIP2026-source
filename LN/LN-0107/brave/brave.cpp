#include<bits/stdc++.h>
struct mon{
    long long x;
    long long att;
    bool die;
}mo[500009];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&mo[i].att);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&mo[i].x);
        }
        for(int t=1;t<=q;t++){
            for(int i=1;i<=n;i++){
                mo[i].die=0;
            }
            long long batt,bx,tim;
            scanf("%lld%lld%lld",&batt,&bx,&tim);
            bool si=1;
            long long i=1;
            while(tim>=0){
                if(si){
                    if(bx>mo[n].x){
                        break;
                    }
                    //find
                    for(;i<=n;i++){
                        if(mo[i].die){
                            continue;
                        }
                        else{
                            if(mo[i].x>bx){
                                break;
                            }
                        }
                    }
                    //printf("\n size:%d \n braveatt:%d \n monatt:%d \n bravex:%d \n monserx:%d \n die:%d \n",si,batt,mo[i].att,bx,mo[i].x,mo[i].die);
                    if(mo[n].die){
                        break;
                    }
                    //walk
                    long long change=mo[i].x-bx;
                    if(tim<change){
                        break;
                    }
                    else{
                        tim-=change;
                        bx=mo[i].x;
                        //fight
                        if(batt>=mo[i].att){
                            mo[i].die=1;
                            batt+=mo[i].att;
                        }
                        else{
                            si=0;
                        }
                    }
                    //printf("\n size:%d \n braveatt:%d \n monatt:%d \n bravex:%d \n monserx:%d \n die:%d \n",si,batt,mo[i].att,bx,mo[i].x,mo[i].die);
                    //if(T==0){
                        //return 16;
                    //}
                }
                else{
                    if(bx<mo[1].x){
                        break;
                    }
                    for(;i>=1;i--){
                        if(mo[i].die){
                            continue;
                        }
                        else{
                            if(mo[i].x<bx){
                                break;
                            }
                        }
                    }
                    if(mo[1].die){
                        break;
                    }
                    long long change=bx-mo[i].x;
                    if(tim<change){
                        break;
                    }
                    else{
                        tim-=change;
                        bx=mo[i].x;
                        if(batt>=mo[i].att){
                            mo[i].die=1;
                            batt+=mo[i].att;
                        }
                        else{
                            si=1;
                        }
                    }
                }
            }
            printf("%lld ",batt);
        }
        printf("\n");
    }
    return 0;
}

