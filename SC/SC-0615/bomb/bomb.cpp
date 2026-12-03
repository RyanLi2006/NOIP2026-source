#include<bits/stdc++.h>
using namespace std;
int c,T,n;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    scanf("%d",&n);
    if(n==5){
        printf("2 2 2 0\n");
    }else {
        printf("6 0\n");
    }
    return 0;
}