#include<bits/stdc++.h>
using namespace std;
#define int long long
int f(int aa,int bb){
    int c=__gcd(aa,bb);
    return aa*bb/c;
}
int C,T;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(nullptr),cout.tie(nullptr);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        int dx=a-b;
        int tmpdx=dx;
        if(dx<b){
            if(dx==0)cout<<b<<'\n';
            else if(dx==1)cout<<a*b<<'\n';
            else{
                for(int i=2;;i++){
                    if(dx*i>=b){
                        dx*=i;
                        break;
                    }
                }
                cout<<f(dx,dx+tmpdx)<<'\n';
            }
        }else{
            for(int i=2;;){
                if(dx/i<b){
                    break;
                }
                if(dx%i==0){
                    dx/=i;
                }else{
                    i++;
                }
            }
            cout<<f(dx,dx+tmpdx)<<'\n';
        }
    }
}