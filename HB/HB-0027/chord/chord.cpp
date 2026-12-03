#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        a=0;
        b=0;
        ans=0;
        cin>>a>>b;
        ans = a*b;
        if(a<b) swap(a,b);
        long long cha = a-b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(cha==1){
            cout<<ans<<"\n";
            continue;
        }
        else{
            if(b<(a-b)){
                for(long long i=1;i*i<=cha;i++){
                    if(cha%i==0){
                        if(i>=b){
                            ans = min(ans,(cha+i));
                        }
                        if(cha/i>=b){
                            ans = min(ans,(cha+cha/i));
                        }
                    }
                }
                cout<<ans<<"\n";
                continue;
            }
            else{
                long long fro = b/cha+(b%cha==0? 0:1);
                long long s = (a+(fro*cha-b))*fro;
                ans = min(ans,s);
                cout<<ans<<"\n";
                continue;
            }
        }
    }
    return 0;
}