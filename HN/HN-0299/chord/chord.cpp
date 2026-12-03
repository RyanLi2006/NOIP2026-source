#include<bits/stdc++.h>
using namespace std;

int c,t;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        long long a,b;
        long long ans;
        cin>>a>>b;
        //a=b
        if(a==b){
            ans=a;
            cout<<ans<<endl;
            continue;
        }
        //a%b==0
        if(a%b==0||b%a==0){
            if(a>b)cout<<a<<endl;
            else cout<<b<<endl;
            continue;
        }
        //a
        if(c>=10&&c<=12){
            ans=a*b;
            cout<<ans<<endl;
            continue;
        }
        //c
        if(c>=16&&c<=18){
            ans=(a-b)*2;
            if(a<b)ans=-ans;
            cout<<ans<<endl;
            continue;
        }
        else{
            if(a<b){
                int p;
                p=a;
                a=b;
                b=p;
            }
            while(1){
                ++a;
                ++b;
                if(a%b==0){
                    ans=a;
                    break;
                }
            }
            cout<<ans<<endl;
            continue;
        }
    }
    return 0;
}
