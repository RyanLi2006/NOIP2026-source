//big#Surprise@26
//100?
//怎么感觉结论有点假
#include<iostream>
#include<cstdio>
#include<cmath>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b){
    int r=a%b;
    while(r){
        a=b;
        b=r;
        r=a%b;
    }
    return b;
}
bool zs(int x){
    if(x<2)return false;
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0)return false;
    }
    return true;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(b,a);
        if(a%b==0){
            cout<<a*b/gcd(a,b)<<endl;
            continue;
        }
        int mn=a*b/gcd(a,b);
        int tmp=a-b;
        if(zs(tmp)){
            cout<<(a+tmp-a%tmp)*(b+tmp-b%tmp)/gcd((a+tmp-a%tmp),(b+tmp-b%tmp))<<endl;
            continue;
        }
        if(a-b==1){
            cout<<a*b<<endl;
            continue;
        }
        for(int i=1;i<=sqrt(tmp);i++){
            if(tmp%i==0){
                mn=min(mn,(a+i-a%i)*(b+i-b%i)/gcd((a+i-a%i),(b+i-b%i)));
                int i2=tmp/i;
                mn=min(mn,(a+i2-a%i2)*(b+i2-b%i2)/gcd((a+i2-a%i2),(b+i2-b%i2)));
            }
            if((a+i)%(b+i)==0)break;
        }
        cout<<mn<<endl;
    }
    return 0;
}
