#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    for(long long  o=0;o<t;o++){
        long long  n,q;
        cin>>n>>q;


        long long a[n+1];
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        long long x[n+1];
        for(long long i=1;i<=n;i++){
            cin>>x[i];
        }
////////a hit x where

        long long b,y,r;
        //b j , y j , r j
        //分别表示第 j 次挑战开始时勇者的攻击力和坐标,以及该次挑战的时长。
        for(long long j=0;j<q;j++){
            cin>>b>>y>>r;
            long long tl=1,tr=n;
            for(long long i=n;i>0;i--){
                if(x[i]>=y){
                    tr=i;
                }
            }
            for(long long i=1;i<=n;i++){
                if(x[i]<=y){
                    tl=i;

                }
            }
            bool tap=true;




            while(r>0){

                    if(b<a[tr]&&b<a[tl])break;

if((y>x[tr]&&tap)||(y<x[tl]&&!tap))break;
                if(tap){
    if(r>=x[tr]-y){
        r-=(x[tr]-y);
        y=x[tr];
    }else{
    break;}
    if(tr>n){
                                    break;
                                }
                //printf("AT=====================%dx[r]=%d\n",y,x[tr]);
                    if(y==x[tr]){

                if(a[tr]<=b){
                            b+=a[tr];
                            //printf("----------------------------b+%d=%d\n",a[tr],b);
                        if(tr==n){
                                    break;
                                }
                            tr++;
                        }else{
                            //printf("------------------------Oops!\n");
                            tap=false;
                        }
                }
                }else{
                    if(r>=y-x[tl]){
        r-=(y-x[tl]);
        y=x[tl];
    }else{
        break;
    }
if(tl<1){
                                    break;
                                }
                    if(y==x[tl]){
                    if(a[tl]<=b){
                            b+=a[tl];
                            //printf("------------------------------------------b+%d=%d\n",a[tl],b);
                                if(tl<=1){
                                    break;
                                }
                            tl--;
                        }else{
                            //printf("------------------------------------------------Oops!\n");
                            tap=true;
                        }
                }
                }




            }


            printf("%d ",b);
            b=0;
            tap=true;
        }
        printf("\n");
    }
    return 0;
}
