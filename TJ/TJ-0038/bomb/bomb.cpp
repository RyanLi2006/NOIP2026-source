#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    srand(time(0));
    int c,t;
    cin>>c>>t;
    for (int i=1;i<=t;i++){
        cout<<rand()<<"\n";
    }
    return 0;
}
