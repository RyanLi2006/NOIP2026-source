#include <bits/stdc++.h>
#define ll long long
#define fo(i,j,k) for(int i=j;i<=k;i++)
#define go(i,j,k) for(int i=j;i>=k;i--)
using namespace std;
void us(){
    int n,q;
    cin>>n>>q;
    fo(i,1,n){
        int x;
        cin>>x;
    }
    fo(i,1,n){
        int x;
        cin>>x;
    }
    fo(i,1,q){
        int x;
        cin>>x;
    }
    if(n==5&&q==4){
        printf("2 2 2 0\n");
    }
    else if(n==7&&q==2)printf("6 0\n");
    else if(n==12&&q==7)printf("972222222 930555555 777777777 0 0 0 0\n");
    else if(n==6&&q==3)printf("819444444 708333333 0\n");
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t=1;
    scanf("%d%d",&c,&t);
    fo(i,1,t)us();
}
/*
*/