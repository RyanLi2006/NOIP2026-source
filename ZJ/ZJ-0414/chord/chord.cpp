#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL a,b,ans;
LL gcd(LL a,LL b){
    if(b==0)return a;
    return gcd(b,a%b);
}void check(int d){
    LL t=gcd(a+d,b+d);
    LL p=(a+d)/t*(b+d);
    if(p<ans)ans=p;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int sub,t;
    cin>>sub>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ans=a*b;
        if(a>b)swap(a,b);
        check(0);
        check(1);
        LL c=b-a;
        if(a<c)check(c-a);
        int d=sqrt(c)+1;
        for(int i=1;i<=d;i++){
            if(c%i==0){
                LL p=a%i;
                if(p!=0){
                    check(i-p);
                }p=a%(c/i);
                if(p!=0){
                    check(c/i-p);
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
