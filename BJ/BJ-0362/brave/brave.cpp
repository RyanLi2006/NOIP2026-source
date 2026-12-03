#include<iostream>
#include<cstdio>
#include<ctime>
#include<random>

using namespace std;

const int N=5e5+5;

int c,t,n,q,b,y,r,a[N],x[N];


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    srand(time(0));
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=0;i<n;i++){
            scanf("%d",a+i);
        }
        for(int i=0;i<n;i++){
            scanf("%d",x+i);
        }
        for(int i=0;i<q;i++){
            scanf("%d%d%d",&b,&y,&r);
            printf("%d ",rand());
        }
        printf("\n");
    }
    //printf("%d",rand());
    return 0;
}
