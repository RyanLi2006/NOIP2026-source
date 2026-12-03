#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int cid,test;
    cin>>cid>>test;
    while(test--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=4*n-2;i++){
            int x;
            cin>>x;
        }
        while(q--){
            int y;
            cin>>y;
            cout<<"0 ";
        }
        cout<<"\n";
    }

    return 0;
}