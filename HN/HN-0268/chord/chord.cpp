#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int nx=1e9;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a%b==0)cout<<a<<"\n";
        else if(b%a==0)cout<<b<<"\n";
        else if(abs(a-b)==1)cout<<a*b<<"\n";
        else{
            for(int i=1;i<=nx;i++){
                if((a+i)%(b+i)==0){
                    cout<<a+i<<"\n";
                    break;
                }
                else if((b+i)%(a+i)==0){
                    cout<<b+i<<"\n";
                    break;
                }
            }
        }
    }
    return 0;
}