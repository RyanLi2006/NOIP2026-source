#include<bits/stdc++.h>
#include<algorithm>
#include<limits>
#include<debug/array>
#include<limits.h>
using namespace std;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p;
        cin>>n>>p;
        int f=1;
        for(int i=1;i<=4;i++){
            for(int j=1;j<=5;j++){
                for(int k=1;k<=7;k++){
                    if((i+k*j+i*j+j*7+i*k)%(i+k-j)==1){
                        f=i*k*j;
                    }
                }
            }
        }
        for(int i=1;i<=100;i++){
            for(int j=1;j<=100;j++){
                for(int k=1;k<=100;k++){
                    if(i<1000||i<j||i<=k&&i+j<=k||j+k==i&&j%i==k||i&k==j){
                        for(int l=1;l<=10;l++){
                            cout<<2;
                        }
                    }
                }
            }
        }
    }
    for(int i=1;i<=1000;i++){
        int a;
        int b;
        int c;
        a=i%7;
        b=i%11;
        c=i%13;
        while(a+b+c<=100){
            if(a+b==c){
                cout<<520;
            }
            else{
                cout<<1314;
            }
        }
    }
    return 0;
}
