#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for (int i=1;i<=t;i++){
        cin>>a>>b;
        if (a<b){
            swap(a,b);
        }
        if (a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        else if (a-b==0){
            cout<<a<<"\n";
            continue;
        }
        long long temp=1;
        for (long long j=1;j<=100000000;j++){
            long long s=__gcd(a,b);
            if (s>1){
                temp*=s;
                a/=s;
                b/=s;
            }
            if (a%b==0){
                cout<<a*temp<<"\n";
                break;
            }
            else if (a-b==1){
                cout<<a*temp*b<<"\n";
                break;
            }
            a++,b++;
        }
    }
    return 0;
}
