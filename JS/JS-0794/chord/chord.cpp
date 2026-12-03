#include<bits/stdc++.h>
using namespace std;
int c,t;
long long f(long long a,long long b){
    if(a==b){ return a; }
    long long c=b-a;
    return f(min(a,c),max(a,c));
}
namespace F1_3{
    void f1_3(){
        long long a,b;
        cin>>a>>b;
        if(a>b){ swap(a,b); }
        int minn=a*b/f(a,b);
        for(int i=1;i+b<=minn;i++){
            minn=(a+i)*(b+i)/f(a+i,b+i);
        }
        cout<<minn;
    }
}
namespace F10_12{
    void f10_12(){
        long long a,b;
        cin>>a,b;
        cout<<a*b;
    }
}
namespace F{
    void f1(){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            return;
        }
        if(a>b){ swap(a,b); }//a<b
        long long c=b-a;
        if(c==a){
            cout<<b<<"\n";
        }
        else if(c>a){
            long long minn=a*b/f(a,b);
            for(long long j=a;j<=c;j++){
                if(c%j==0){
                    minn=j*(j+c)/f(j,j+c);
                    break;
                }
            }
            cout<<minn<<"\n";
        }else if(c<a){
            long long minn=a*b/f(a,b);
            for(long long j=a;j<=minn-b+a;j++){
                if(j%c==0){
                    minn=j*(j+c)/f(j,j+c);
                    break;
                }
            }
            cout<<minn<<"\n";
        }
    }
}
namespace F16_18{
    void f16_18(){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            return;
        }
        if(a>b){ swap(a,b); }//a<b
        long long c=b-a;
        if(c==a){
            cout<<b<<"\n";
        }
        else if(c>a){
            long long minn=a*b/f(a,b);
            minn=min(minn,b+c-a);
            cout<<minn<<"\n";
        }else if(c<a){
            long long minn=a*b/f(a,b);
            long long k=(a/c+(a%c>0))*c;
            minn=min(minn,k*a/f(a,k));
            cout<<minn<<"\n";
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(1<=c&&c<=3){
        for(int i=1;i<=t;i++){ F1_3::f1_3(); }
    }
    if(10<=c&&c<=12){
        for(int i=1;i<=t;i++){ F10_12::f10_12(); }
    }else if(16<=c&&c<=18){ F16_18::f16_18(); }
    else{
         for(int i=1;i<=t;i++){ F::f1(); }
    }

    return 0;
}
