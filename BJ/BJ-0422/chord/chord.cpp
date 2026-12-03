#include<bits/stdc++.h>
using namespace std;
long long c;
int a,b,tp1,tp2;
int s,r;
int gcd(int p,int q){
    while(1){
       s=p/q;
       r=p-s*q;
       p=q,q=r;
       if(r==0)break;
    }
    return p;
}
bool isp(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0)return false;
    }
    return true;
}

void f(){
    cin>>a>>b;
    tp1=a,tp2=b;
    c=0;
    a=min(tp1,tp2),b=max(tp1,tp2);
    tp1=a,tp2=b;
    if(b%a==0)c=b;
    else if(b-a==1)c=a,c*=b;
    else if(b-a<1000000){
            c=a*b;
            int i=1;
        while(i<=(b-a)){
            a=tp1+i,b=tp2+i;
            long long x=(long long)(a/gcd(b,a)*b);
            if(x>=b)
                c=min(c,x);
            if(a%100000==0&&b%100000==0)i+=100000;
            else if(a%10000==0&&b%10000==0)i+=10000;
            else if(a%1000==0&&b%1000==0)i+=1000;
            else if(a%100==0&&b%100==0)i+=100;
            else if(a%10==0&&b%10==0)i+=10;
            else i++;
        }
    }else{
        if(isp(b-a)==true&&b-a>a){
            c=2*(b-a);
        }
    }
    cout<<c<<endl;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        f();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
