#include<bits/stdc++.h>

using namespace std;
long long c,a,b,t,del;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >>c>> t;
    while(t--){
        cin >> a >> b;
        if(a<b)swap(a,b);
        del=a-b;
        if(del==0){
            cout << a << '\n';
            continue;
        }
        if(del==1){
            cout << a*b << '\n';
            continue;
        }
        if(a==1||b==1){
            cout << a << '\n';
            continue;
        }
        if(b<=del){
            long long ans=1e9;
            for(int i=1;1ll*i*i<=del;i++){
                if(del%i!=0)continue;
                else {
                    if(i>=b){
                        ans=i;
                        break;
                    }
                    if(1ll*del/i>=b)ans=min(ans,del/i);
                }
            }
            cout << del+ans << '\n';    
            continue;
        }
        long long res=a%del;
        if(res!=0){
            a+=(del-res);
            b+=(del-res);
        }
        cout << 1ll*a*b/del << '\n';
    }
    return 0;
}