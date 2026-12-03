#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","r",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        int d=abs(a-b);
        if(a%d==0){
            cout<<(a*b)%d<<endl;
        }
        else{
            int t=(a/d)+1;
            a=t*d;
            b=a+d;
            cout<<(a*b)%d<<endl;
        }
    }
    return 0;
}
