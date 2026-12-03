#include<iostream>
using namespace std;
int c,T,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";continue;
        }
        if(a<b)swap(a,b);
        if(a>2*b){
            int u=(a-b)/b;
            while((a-b)%u)--u;
            cout<<a+(a-b)/u-b<<"\n";
        }
        else{
            int x=(a-b-a%(a-b))%(a-b);
            cout<<((long long)(a+x))*(b+x)/(a-b)<<"\n";
        }
    }
    return 0;
}