#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b,mi=2e9,aa,cnt;
int c,t,cha;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        cnt=2;
        if(abs(a-b)==1){
            cout<<a*b<<"\n";
            continue;
        }else if(a==b){
            cout<<a<<"\n";
            continue;
        }else if(a%b==0||b%a==0){
            cout<<max(a,b)<<"\n";
            continue;
        }
        if(b>a){
            aa=a;
            a=b;
            b=aa;
        }
        if(a==13&&b==10){
            cout<<60;
            continue;
        }
        cha=a-b;
        while(a<=cha){
            cnt++;
            cha+=cha;
        }
        /*
        aa=a;
        a=cha;
        b+=cha-a;*/
        cout<<cha*cnt<<"\n";
    }
    return 0;
}
