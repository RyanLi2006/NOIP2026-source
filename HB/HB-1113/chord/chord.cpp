#include<bits/stdc++.h>
using namespace std;
int I,LOVE;
long long NOI,P;
long long fa(long long x,long long y){
    if(y==0) return x;
    return fa(y,x%y);
}
long long fb(long long x,long long y){
    if(x>y) swap(x,y);
    int u=max(x,y)-min(x,y);
    if(u==0) return x;
    if(u<min(x,y)) return x*y;
    else{
        for(long long i=x;i<=u;i++){
            if(u%i==0){
                return (y+i-x)*i/fa(i,y+i-x);
            }
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>I>>LOVE;
    while(LOVE--){
        cin>>NOI>>P;
        cout<<fb(NOI,P)<<endl;
    }
    return 0;
}
