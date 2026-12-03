#include<bits/stdc++.h>




using namespace std;


struct line{

    int l;
    int r;
    int mid;
    int wma;
    long long summ;

    /*
    linn(int l,int r){
        this->l = l;
        this->r = r;
        this->mid = l + (r-l)/2;
        this->wma = -1;
    }*/


};

struct moo{
    long long a;
    long long x;




};




int c,t;
int n,q;
long long b,y,r;
long long a[500100];
int whili[500100];
line alline[2000400];

moo almoo[500100];



bool com1(moo & aa,moo & bb){

    return aa.a<bb.a;
}

bool com2(moo & aa,moo & bb){

    return aa.x<bb.x;
}
bool com3(int aa,int bb){

    return almoo[aa].a<almoo[bb].a;
}


int maxx(int aa,int bb){
    if(almoo[aa].a>almoo[bb].a){
        return aa;
    }
    return bb;

}





void built(int l,int r,int pos){

    if(l == r){
        alline[pos].l = -1;
        alline[pos].r = -1;
        alline[pos].mid = -1;
        alline[pos].wma = -1;
        alline[pos].summ = -1;
        return;
    }
    if(l == r-1){

        alline[pos].l = l;
        alline[pos].r = r;
        alline[pos].mid = l+(r-l)/2;
        alline[pos].wma = l;
        alline[pos].summ = almoo[l].a;
        whili[l] = pos;
        return;
    }
    int mid = l+(r-l)/2;

    built(l,mid,pos*2);
    built(mid,r,pos*2 + 1);

    alline[pos].l = l;
    alline[pos].r = r;
    alline[pos].mid = mid;
    alline[pos].wma = maxx(alline[pos*2].wma,alline[pos*2 + 1].wma);
    alline[pos].summ = alline[pos*2].summ+alline[pos*2 + 1].summ;
    return;
}


int searr(int pos,int b){
    //b + alline[pos].summ < almoo[alline[pos].r].a;
    int re = -1;
    if(alline[pos].r == n+1){

        return searr(pos *2,b);

    }

    if(b + alline[pos].summ < almoo[alline[pos].r].a){
        if(alline[pos].l == alline[pos].r-1){

            return alline[pos].r;
        }
        return searr(pos *2,b);


    }else{



        if(pos%2){

            return searr(pos/2 + 1,b + alline[pos].summ);
        }else{
            return searr(pos+1,b+alline[pos].summ);
        }


    }


}
int searl(int pos){





}


int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    scanf("%d%d",&c,&t);
    almoo[0].x = -3000000000;
    almoo[0].a = 0;
    while(t--){

        //memset(almoo,0,sizeof(almoo));


        scanf("%d%d",&n,&q);
        for(int i = 1;i<=n;i++){

            scanf("%lld",&(almoo[i].a));

        }
        for(int i = 1;i<=n;i++){

            scanf("%lld",&(almoo[i].x));

        }


      //  built(1,n+1,1);



    /*
        for(int i = 1;i<=n*4;i++){

            printf("%d %d %d\n",n,i,alline[i].wma);
        }

*/

        for(int i = 1;i<=q;i++){

            scanf("%lld%lld%lld",&b,&y,&r);
            if(y > almoo[n].x){
                printf("%lld ",b);
                continue;
            }
            int st = 0;
            int en = n+1;

            int nr1 = 0;
            int nl1 = 0;

            int summ = 0;
            while(st+1 != en){
                int miid = st + (en-st)/2;
                // printf("%d %d\n",st,en);
                if(almoo[miid].x <= y){
                    st = miid;
                }else{
                    en = miid;
                }


            }


            int l1 = st;
            int r1 = en;



            while(r>0){

              //  searr(whili[en],b);












                //printf("%lld\n",r);
                for(int j = r1;j<=n;j++){

                    if(almoo[j].x - y >r){
                        r1 = -1;
                        break;
                    }
                    if(almoo[j].a>b){
                        r1 = j;

                        break;

                    }else{
                        b += almoo[j].a;
                        if(j == n){
                            r1 = -1;
                        }

                    }
                }
             //   printf("  %d\n",r1);
                if(r1 == -1 ){
                    printf("%lld ",b);
                    break;
                }else{
                    r -= (almoo[r1].x-y);
                    y = almoo[r1].x;
                    if(r <= 0){
                        printf("%lld ",b);
                        break;

                    }

                }

                for(int j = l1;j>=1;j--){
                    if(y - almoo[j].x  >r){
                        l1 = -1;
                        break;
                    }
                    if(almoo[j].a>b){
                        l1 = j;
                        break;

                    }else{
                        b += almoo[j].a;
                        if(j == 1){
                            l1 = -1;
                        }


                    }
                }
              //  printf("  %d\n",l1);
                if(l1 == -1){
                    printf("%lld ",b);
                    break;

                }else{
                   // printf("vvvvvvvvvvvvv");
                    r -= (y - almoo[l1].x);
                    y = almoo[l1].x;
                    if(r <= 0){
                        printf("%lld ",b);
                        break;

                    }

                }
           //     printf("   %d %d\n",nr1,nl1);
                if(nr1 == r1 && nl1 == l1){
                    printf("%lld ",b);
                    break;
                }else{

                    nr1 = r1;
                    nl1 = l1;
                }





            }







        }
        printf("\n");

    }



    return 0;
}
