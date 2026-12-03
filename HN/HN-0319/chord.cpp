#include<bits/stdc++.h>
using namespace std;
long long int n,m,c,qp,t,a[10000000];
int cl(int x,int y){
    int cs=x%y;
    while(cs!=0){

        cs=x%y;
        x=y;
        if(cs!=0)y=cs;
    }x=y;
    return x;
}
long long js(long long x,long long y){


    int jl=666666;
    jl=cl(x,y);
    int ny=y/jl;
    long long int jg=x*ny;
    return jg;
}
int f(long long int x,long long int y){
        long long mx=js(x,y);
        for(int i=1;i<=x-y;i++){
            long long int nx=x+i;
            long long int ny=y+i;
            if(x%y==0){
                if(x<mx)cout<<x;
                return 0;
            }
            mx=min(js(nx,ny),mx);

        }cout<<mx;return 0;
}
int pd(int x){
    if(a[x]==0){
    for(int i=1;i*i<=x;i++){
        if(x%i==0)return 0;
    }}
    a[x]=1;
    return 1;
}
int main(){

        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
        cin>>c>>t;
        for(int i=1;i<=t;i++){
                long long int a,b;
                cin>>a>>b;
                if(a<b){
                    int c;
                    c=a;
                    a=b;
                    b=c;
                }
                //cout<<cl(a,b)<<endl;
                if(a-b==1)cout<<a*b;
                else if(a==b||a%b==0)cout<<a;
                else {
                    f(a,b);
                }

        }

return 0;
}
