#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(b-a==1){
        cout<<a*b<<"\n";
        return;
    }
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    if(b%a==0){
        cout<<b<<"\n";
        return;
    }
    if(a==1){
        cout<<b<<"\n";
        return ;
    }
    long long cha=b-a;
    if(a%cha==0&&b%cha==0){
        cout<<(a/cha)*b<<"\n";
        return ;
    }

    if(a<cha){
        long long cnt=cha;
        for(int i=2;i*i<=cha;i++){
            if(cha%i==0){
                if(cha/i>=a)cnt=cha/i;
                else break;
            }
        }
        cha=cnt;
    }
    long long a2=(a/cha)*cha;
    a2+=cha;
    long long b2=b+a2-a;
    cout<<(a2/cha)*b2<<"\n";
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
