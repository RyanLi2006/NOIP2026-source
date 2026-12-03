#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b,i;
        cin>>a>>b;
        if(a>b) swap(a,b);
        i=b-a;
        if(!i){
            cout<<a<<endl;
            continue;
        }
        if(i<a){
            a=a+(i-a%i)%i;
            cout<<a*(a+i)/i<<endl;
        }else{
            for(int j=b/a;;--j){
                if(i%j==0&&i/j>=a){
                    i/=j;
                    break;
                }
            }
            cout<<b+i-a<<endl;
        }
    }
    return 0;
}