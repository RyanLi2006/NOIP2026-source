#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long a,b,tempnum;
    cin>>a>>b;
    if(a>b){
        tempnum=a;
        a=b;
        b=tempnum;
    }
    long long cha;
    cha=b-a;
    if(cha==0 || cha%a==0){
        cout<<b<<endl;
        return;
    }
    int cj=1,cjda=1;
    for(int i=0;i<10;i++){
        if(cha==cj){
            for(int j=0;j<=i;j++){
                if((b+cjda)%(a+cjda)==0){
                    cout<<b+cjda<<endl;
                    return;
                }else{
                    cjda*=10;
                }
            }
            cout<<a*b<<endl;
            return;
        }
        cj*=10;
    }

    long long x=0;
    while(1){
        if((b+x)%(a+x)==0){
            cout<<b+x<<endl;
            return;
        }else{
            x++;
        }

    }
}


int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(true);
    int c,T;
    cin>>c>>T;
    while(T>0){
        solve();
        T--;
    }
    return 0;
}
