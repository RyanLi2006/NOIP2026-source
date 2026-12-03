#include <bits/stdc++.h>
using namespace std;
int gbs(int a,int b){
    int bc=max(a,b),c=min(a,b),y;
    while(bc%c){
        y=max((bc/c)*c,bc)-min((bc/c)*c,bc);
        bc=c,c=y,y=0;
    }
    return a/c*b;
}
const int N=0;
int C,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>C>>T;
    while(T--){
        long a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==1||b==1) {cout<<max(a,b)<<endl;continue;}
        if(a==b) {cout<<a<<endl;continue;}
        if((a-b)==1) {unsigned long tmp=(a*b);cout<<tmp<<endl;continue;}
        if(a>10000&&b>10000) {cout<<-1<<endl;continue;}
        long long rnd=gbs(a,b);
        long long ans=rnd,gys=a*b/rnd;
        if(abs(a/gys-b/gys)==1) ans=rnd;
        else{
            for(int i=1;i<=rnd;i++){
                if(gbs(a+i,b+i)<ans) ans=gbs(a+i,b+i);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
//It's all your fault,Ishmael!
