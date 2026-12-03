#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::string;
int c=0,T=100;
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> num(1,(int)1e3);
    cout<<c<<' '<<T<<'\n';
    while(T--){
        int a=num(gen),b=num(gen);
        // while(abs(a-b)<1e4)a=num(gen),b=num(gen);
        cout<<a<<' '<<b<<'\n';
    }
    return 0;
}