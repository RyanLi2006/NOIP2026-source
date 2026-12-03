#include <bits/stdc++.h>
using namespace std;
long long f,t,a,b,c,d;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>f>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        c=b-a;
        if(b%a==0){
            cout<<b<<'\n';
        }else if(a>c){
            if(a%c==0){
                b*=(a/c);
                cout<<b<<'\n';
            }else{
                d=a/c+1;
                b=d*(d*c+c);
                cout<<b<<'\n';
            }
        }else{
            if(c-a<=10000){
                for(long long i=1;i<=c-a;i++){
                    if(c%(a+i)==0){
                        d=i;
                        break;
                    }
                }
            }else{
                d=c-a;
            }
            b+=d;
            cout<<b<<'\n';
        }
    }
    return 0;
}
