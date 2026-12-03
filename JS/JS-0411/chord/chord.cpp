#include<bits/stdc++.h>
using namespace std;
#define int long long
int getnum(int a,int b){
    if(b%a==0)return b;
    int k=b/a;
    //int num=(b-a)*k;
    while((b-a*k)%(k-1)){
        k--;
        if(k==1){
            return a*b;
        }
    }
    int ans=(b-a*k)/(k-1);
    return b+ans;
}
int getans(int a,int b){//b<2*a
    int cha=b-a;
    int num1=a/cha;
    int num2=b/cha;
    if(a%cha){
        num1++;
        num2++;
    }
    return cha*num1/__gcd(num1,num2)*num2;
}
int c,t;
int a,b;
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<b<<endl;
        return;
    }
    if(a>b) swap(a,b);
    if(b-a<a){
        cout<<getans(a,b)<<endl;
        return;
    }else if(b-a>a){
        cout<<getnum(a,b)<<endl;
    }else{
        cout<<b<<endl;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        solve();
    }
    return 0;
}
