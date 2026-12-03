#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b,x;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int cz=a-b;
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        else if(a==b+1){
            cout<<a*b<<endl;
            continue;
        }
        else if(cz>=b){
            for(int x=1;x<=cz;x++){
                if(cz%(b+x)==0){
                    cout<<a+x<<endl;
                    break;
                }
            }
            continue;
        }
        else if(cz<b){
            x=(cz-a%cz)%cz;
            a+=x;
            b+=x;
            cout<<a/cz*b<<endl;
            continue;
        }
    }
    return 0;
}
