#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main () {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b,num;
        bool z = false;//默认为质数
        cin>>a>>b;
        num = a-b;
        for(ll i=2;i<=abs(num);i++){
            ll y = abs(num)%i;
            if(y==0)    z = true;//代表不是质数
        }
        if(a==1){
            cout<<b<<endl;
            continue;
        }
        if(b==1){
            cout<<a<<endl;
            continue;
        }
        if(num==0){
            cout<<a<<endl;
            continue;
        }
        if(num == -1 || num == 1){
            cout<<a*b<<endl;
            continue;
        }
        if(num > 0 && z == true){
            while(a%b){
                ++a;
                ++b;
            }
            cout<<a<<endl;
            continue;
        }else if(num > 0 && z == false){
            int cha = num - b;
            a+=cha;
            cout<<a<<endl;
            continue;
        }
        if(num < 0 && z == true){
            while(b%a){
                ++a;
                ++b;
            }
            cout<<b<<endl;
            continue;
        }else if(num < 0 && z == false){
            int cha = -1*num - a;
            b+=cha;
            cout<<b<<endl;
            continue;
        }
    }
    return 0;
}
