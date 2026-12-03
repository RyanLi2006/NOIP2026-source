#include<bits/stdc++.h>
using namespace std;

mt19937 rng(random_device{}());
inline int rand(int l,int r){
    return uniform_int_distribution<int>(l,r)(rng);
}

int main(){
    freopen("brave.in","w",stdout);
    int T=100;
    cout<<0<<' '<<T<<endl;
    while(T--){
        int n,q;
        n=rand(1,8),q=100;
        cout<<n<<' '<<q<<endl;
        set<int> ss;
        while(ss.size()<n)ss.insert(rand(-n,n));
        for(int i=0;i<n;i++)cout<<rand(1,10)<<' ';
        cout<<endl;
        for(int i:ss)cout<<i<<' ';
        cout<<endl;
        while(q--){
            int b,y,s;
            b=rand(1,10),y=rand(-n,n),s=rand(1,40);
            cout<<b<<' '<<y<<' '<<s<<endl;
        }
    }
    return 0;
}