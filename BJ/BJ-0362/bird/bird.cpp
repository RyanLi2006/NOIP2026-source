#include<iostream>
#include<cstdio>
#include<ctime>
#include<random>

using namespace std;

int c,t;

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    srand(time(0));
    while(t--){
        printf("%d\n",rand());
    }
    //printf("%d",rand());
    return 0;
}
