#include<bits/stdc++.h>
using namespace std;
int a[100];set <int> s;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        s.insert(a[i]);
    }
    int x;
    cin>>x;
    auto tmp=s.upper_bound(x);
    cout<<(*tmp)<<'\n';
    return 0;
}