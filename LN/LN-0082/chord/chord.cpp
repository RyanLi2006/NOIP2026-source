#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline void fileIO(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
}
inline void fastIO(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
}
int main(){
    fileIO();
    fastIO();
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll res=b-a;
        if(a==b){
            cout<<a<<endl;
        }
        else if(a<=res){
            ll last=1;
            if(a==1||a==res){
                cout<<b<<endl;
                continue;
            }
            ll r=res;
            bool flag=true;
            for(ll i=2;i*i<=res;i++){
                if(res%i==0){
                    if(a<=i){
                        cout<<res+i<<endl;
                        flag=false;
                        break;
                    }
                    if(a>res/i){
                        cout<<res+r<<endl;
                        flag=false;
                        break;
                    }
                    r=res/i;
                }
            }
            if(flag){
                cout<<res+r<<endl;
            }
        }
        else{
            if(a%res==0){
                cout<<a*b/res<<endl;
            }
            else{
                cout<<(a/res+1)*res*(a/res+2)<<endl;
            }
        }
    }
    return 0;
}

//8:35 open problem
//8:40 start thinking
//9:05 breakthrough
//9:20 fake breakthrough
//9:30 guess solution,start coding
//10:05 finish coding,start debug
//10:10 AC 1,2,3,5,6 WA 4;
//10:15 AC 4,last check;
//10:20 AC all examples,next problem
