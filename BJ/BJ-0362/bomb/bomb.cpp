#include<iostream>
#include<cstdio>
#include<ctime>
#include<random>

using namespace std;

int c,t;

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    srand(time(0));
    while(t--){
        printf("%d\n",rand()%10086);
    }
    //printf("%d",rand());
    return 0;
}
